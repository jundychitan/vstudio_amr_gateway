#include "runtime_paths.h"

#include <errno.h>
#include <libconfig.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

#define AMR_LEGACY_PATHS { \
	"/projects", \
	"/projects/amr/meter", \
	"/projects/config_file", \
	"/projects/txtalert/scripts", \
	"/projects/tmp/txtalert/command", \
	"/var/log", \
	"/tmp/amr/live_meter" \
}

static const amr_runtime_paths_t amr_legacy_paths = AMR_LEGACY_PATHS;
amr_runtime_paths_t amr_runtime_paths = AMR_LEGACY_PATHS;

static bool amr_copy_path(char *out, size_t capacity, const char *path)
{
	size_t length = strlen(path);
	if (capacity == 0 || length == 0 || length >= capacity) {
		fprintf(stderr, "amr_gateway: empty or oversized path\n");
		return false;
	}
	memcpy(out, path, length + 1);
	while (length > 1 && out[length - 1] == '/')
		out[--length] = '\0';
	return true;
}

bool amr_path_join(char *out, size_t capacity, const char *base, const char *relative)
{
	if (base[0] != '/' || relative[0] == '/') {
		fprintf(stderr, "amr_gateway: expected an absolute base and relative path\n");
		return false;
	}
	size_t base_length = strlen(base);
	int length = snprintf(out, capacity, "%s%s%s", base,
	                      base[base_length - 1] == '/' ? "" : "/", relative);
	if (length < 0 || (size_t)length >= capacity) {
		if (capacity) out[0] = '\0';
		fprintf(stderr, "amr_gateway: resolved path exceeds buffer capacity\n");
		return false;
	}
	return true;
}

bool amr_path_resolve(char *out, size_t capacity, const char *path)
{
	if (path[0] == '\0') {
		fprintf(stderr, "amr_gateway: path must not be empty\n");
		return false;
	}
	if (path[0] == '/')
		return amr_copy_path(out, capacity, path);
	return amr_path_join(out, capacity, amr_runtime_paths.working_directory, path);
}

static bool amr_optional_directory(config_t *config, const char *name,
                                   const char *base, char *out, size_t capacity)
{
	const char *value;
	if (config_lookup(config, name) == NULL) return true;
	if (!config_lookup_string(config, name, &value) || value[0] == '\0') {
		fprintf(stderr, "amr_gateway: %s must be a nonempty path string\n", name);
		return false;
	}
	if (value[0] == '/')
		return amr_copy_path(out, capacity, value);
	return amr_path_join(out, capacity, base, value);
}

int amr_runtime_config_load(const char *filename, bool required)
{
	struct stat status;
	config_t config;
	const char *working_directory;
	amr_runtime_paths_t paths = amr_legacy_paths;

	if (filename == NULL || filename[0] != '/' ||
	    strlen(filename) >= AMR_PATH_CAPACITY) {
		fprintf(stderr, "amr_gateway: config filename must be an absolute, bounded path\n");
		return -1;
	}
	if (stat(filename, &status) != 0) {
		if (!required && errno == ENOENT) {
			amr_runtime_paths = paths;
			return 0;
		}
		fprintf(stderr, "amr_gateway: cannot access config %s: %s\n",
		        filename, strerror(errno));
		return -1;
	}

	config_init(&config);
	if (!config_read_file(&config, filename)) {
		fprintf(stderr, "amr_gateway: invalid config %s, line %d: %s\n",
		        filename, config_error_line(&config), config_error_text(&config));
		config_destroy(&config);
		return -1;
	}
	if (!config_lookup_string(&config, "working_directory", &working_directory) ||
	    working_directory[0] != '/') {
		fprintf(stderr, "amr_gateway: working_directory must be an absolute path string\n");
		config_destroy(&config);
		return -1;
	}

	bool valid =
		amr_copy_path(paths.working_directory, sizeof(paths.working_directory), working_directory) &&
		amr_path_join(paths.app_directory, sizeof(paths.app_directory), paths.working_directory, "amr/meter") &&
		amr_path_join(paths.config_directory, sizeof(paths.config_directory), paths.working_directory, "config_file") &&
		amr_path_join(paths.scripts_directory, sizeof(paths.scripts_directory), paths.working_directory, "txtalert/scripts") &&
		amr_path_join(paths.license_directory, sizeof(paths.license_directory), paths.working_directory, "tmp/txtalert/command") &&
		amr_optional_directory(&config, "error_log_directory", paths.working_directory,
		                       paths.error_log_directory, sizeof(paths.error_log_directory)) &&
		amr_optional_directory(&config, "display_log_directory", paths.working_directory,
		                       paths.display_log_directory, sizeof(paths.display_log_directory));

	config_destroy(&config);
	if (!valid) return -1;
	amr_runtime_paths = paths;
	return 1;
}

int amr_runtime_initialize(void)
{
	const char *filename = getenv("AMR_GATEWAY_CONFIG");
	bool explicitly_selected = filename != NULL;
	int loaded = amr_runtime_config_load(
		explicitly_selected ? filename : AMR_RUNTIME_CONFIG_DEFAULT,
		explicitly_selected);
	if (loaded < 0) return -1;
	if (loaded && chdir(amr_runtime_paths.working_directory) != 0) {
		fprintf(stderr, "amr_gateway: cannot enter working_directory %s: %s\n",
		        amr_runtime_paths.working_directory, strerror(errno));
		return -1;
	}
	return 0;
}

FILE *amr_open_error_log(const char *filename)
{
	char path[AMR_PATH_CAPACITY];
	if (!amr_path_join(path, sizeof(path), amr_runtime_paths.error_log_directory, filename))
		return NULL;
	return fopen(path, "a");
}
