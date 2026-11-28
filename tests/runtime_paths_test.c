#define _POSIX_C_SOURCE 200809L
#include <assert.h>
#include "../source_code/runtime_paths.c"

static void write_config(const char *filename, const char *contents)
{
	FILE *file = fopen(filename, "w");
	assert(file != NULL);
	assert(fputs(contents, file) >= 0);
	assert(fclose(file) == 0);
}

int main(void)
{
	char directory[] = "/tmp/amr-path-tests-XXXXXX";
	char filename[AMR_PATH_CAPACITY];
	char missing[AMR_PATH_CAPACITY];
	char expected[AMR_PATH_CAPACITY];
	char resolved[AMR_PATH_CAPACITY];
	char original_cwd[AMR_PATH_CAPACITY];
	char current_cwd[AMR_PATH_CAPACITY];
	char config_text[AMR_PATH_CAPACITY * 3];
	char oversized_root[AMR_PATH_CAPACITY * 2];
	char small[4];
	const char *old_env = getenv("AMR_GATEWAY_CONFIG");
	char *saved_env = old_env ? strdup(old_env) : NULL;
	if (old_env) assert(saved_env != NULL);

	assert(getcwd(original_cwd, sizeof(original_cwd)) != NULL);
	assert(mkdtemp(directory) != NULL);
	assert(amr_path_join(filename, sizeof(filename), directory, "runtime.cfg"));
	assert(amr_path_join(missing, sizeof(missing), directory, "missing.cfg"));

	write_config(filename, "working_directory = \"/projects\";\n");
	assert(amr_runtime_config_load(filename, true) == 1);
	assert(strcmp(amr_runtime_paths.app_directory, "/projects/amr/meter") == 0);
	assert(strcmp(amr_runtime_paths.config_directory, "/projects/config_file") == 0);
	assert(strcmp(amr_runtime_paths.scripts_directory, "/projects/txtalert/scripts") == 0);
	assert(strcmp(amr_runtime_paths.license_directory, "/projects/tmp/txtalert/command") == 0);
	assert(getcwd(current_cwd, sizeof(current_cwd)) != NULL);
	assert(strcmp(current_cwd, original_cwd) == 0);

	write_config(filename,
		"working_directory = \"/home/admin/projects///\";\n"
		"error_log_directory = \"logs\";\n"
		"display_log_directory = \"/tmp/amr-live\";\n");
	assert(amr_runtime_config_load(filename, true) == 1);
	assert(strcmp(amr_runtime_paths.working_directory, "/home/admin/projects") == 0);
	assert(strcmp(amr_runtime_paths.app_directory, "/home/admin/projects/amr/meter") == 0);
	assert(strcmp(amr_runtime_paths.config_directory, "/home/admin/projects/config_file") == 0);
	assert(strcmp(amr_runtime_paths.license_directory, "/home/admin/projects/tmp/txtalert/command") == 0);
	assert(strcmp(amr_runtime_paths.error_log_directory, "/home/admin/projects/logs") == 0);
	assert(strcmp(amr_runtime_paths.display_log_directory, "/tmp/amr-live") == 0);
	assert(amr_path_resolve(resolved, sizeof(resolved), "reports/lp"));
	assert(strcmp(resolved, "/home/admin/projects/reports/lp") == 0);
	assert(amr_path_resolve(resolved, sizeof(resolved), "/var/reports"));
	assert(strcmp(resolved, "/var/reports") == 0);
	assert(!amr_path_resolve(resolved, sizeof(resolved), ""));
	assert(!amr_path_join(small, sizeof(small), "/projects", "amr"));
	assert(small[0] == '\0');
	assert(!amr_path_join(resolved, sizeof(resolved), "/projects", "/absolute"));

	amr_runtime_paths_t saved_paths = amr_runtime_paths;
	const char *invalid_configs[] = {
		"working_directory = ",
		"working_directory = 42;",
		"unrelated_setting = \"value\";",
		"working_directory = \"relative/projects\";",
		"working_directory = \"\";",
		"working_directory = \"/projects\"; error_log_directory = 42;",
		"working_directory = \"/projects\"; display_log_directory = \"\";"
	};
	for (size_t i = 0; i < sizeof(invalid_configs) / sizeof(invalid_configs[0]); ++i) {
		write_config(filename, invalid_configs[i]);
		assert(amr_runtime_config_load(filename, true) == -1);
		assert(memcmp(&amr_runtime_paths, &saved_paths, sizeof(saved_paths)) == 0);
	}
	memset(oversized_root, 'a', sizeof(oversized_root) - 1);
	oversized_root[0] = '/';
	oversized_root[sizeof(oversized_root) - 1] = '\0';
	assert(snprintf(config_text, sizeof(config_text), "working_directory = \"%s\";", oversized_root) > 0);
	write_config(filename, config_text);
	assert(amr_runtime_config_load(filename, true) == -1);
	oversized_root[AMR_PATH_CAPACITY - 8] = '\0';
	assert(snprintf(config_text, sizeof(config_text), "working_directory = \"%s\";", oversized_root) > 0);
	write_config(filename, config_text);
	assert(amr_runtime_config_load(filename, true) == -1);

	write_config(filename, "working_directory = \"/\";");
	assert(amr_runtime_config_load(filename, true) == 1);
	assert(strcmp(amr_runtime_paths.app_directory, "/amr/meter") == 0);
	assert(amr_runtime_config_load(missing, false) == 0);
	assert(strcmp(amr_runtime_paths.app_directory, "/projects/amr/meter") == 0);
	assert(strcmp(amr_runtime_paths.error_log_directory, "/var/log") == 0);
	assert(amr_runtime_config_load(missing, true) == -1);
	assert(amr_runtime_config_load("relative.cfg", true) == -1);

	assert(snprintf(config_text, sizeof(config_text),
		"working_directory = \"%s\"; error_log_directory = \".\";", directory) > 0);
	write_config(filename, config_text);
	assert(setenv("AMR_GATEWAY_CONFIG", filename, 1) == 0);
	assert(amr_runtime_initialize() == 0);
	assert(getcwd(current_cwd, sizeof(current_cwd)) != NULL);
	assert(strcmp(current_cwd, directory) == 0);
	assert(amr_path_join(expected, sizeof(expected), directory, "amr/meter"));
	assert(strcmp(amr_runtime_paths.app_directory, expected) == 0);
	FILE *log = amr_open_error_log("test.log");
	assert(log != NULL);
	assert(fputs("offline runtime path test\n", log) >= 0);
	assert(fclose(log) == 0);
	assert(chdir(original_cwd) == 0);

	assert(snprintf(config_text, sizeof(config_text),
		"working_directory = \"%s/nonexistent\";", directory) > 0);
	write_config(filename, config_text);
	assert(amr_runtime_initialize() == -1);
	assert(getcwd(current_cwd, sizeof(current_cwd)) != NULL);
	assert(strcmp(current_cwd, original_cwd) == 0);
	assert(setenv("AMR_GATEWAY_CONFIG", missing, 1) == 0);
	assert(amr_runtime_initialize() == -1);
	assert(setenv("AMR_GATEWAY_CONFIG", "", 1) == 0);
	assert(amr_runtime_initialize() == -1);

	if (saved_env) {
		assert(setenv("AMR_GATEWAY_CONFIG", saved_env, 1) == 0);
		free(saved_env);
	} else {
		assert(unsetenv("AMR_GATEWAY_CONFIG") == 0);
	}
	assert(amr_path_join(expected, sizeof(expected), directory, "test.log"));
	assert(unlink(expected) == 0);
	assert(unlink(filename) == 0);
	assert(rmdir(directory) == 0);
	puts("Runtime path configuration tests passed");
	return 0;
}
