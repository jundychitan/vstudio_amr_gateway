#ifndef AMR_RUNTIME_PATHS_H
#define AMR_RUNTIME_PATHS_H

#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

#define AMR_PATH_CAPACITY 1024
#define AMR_RUNTIME_CONFIG_DEFAULT "/etc/amr_gateway.cfg"

typedef struct
{
	char working_directory[AMR_PATH_CAPACITY];
	char app_directory[AMR_PATH_CAPACITY];
	char config_directory[AMR_PATH_CAPACITY];
	char scripts_directory[AMR_PATH_CAPACITY];
	char license_directory[AMR_PATH_CAPACITY];
	char error_log_directory[AMR_PATH_CAPACITY];
	char display_log_directory[AMR_PATH_CAPACITY];
} amr_runtime_paths_t;

extern amr_runtime_paths_t amr_runtime_paths;

/* Returns 1 if loaded, 0 if an optional file is absent, or -1 on error.
 * Loading resolves paths but does not change the process working directory. */
int amr_runtime_config_load(const char *filename, bool required);
int amr_runtime_initialize(void);
bool amr_path_join(char *out, size_t capacity, const char *base, const char *relative);
bool amr_path_resolve(char *out, size_t capacity, const char *path);
FILE *amr_open_error_log(const char *filename);

#endif
