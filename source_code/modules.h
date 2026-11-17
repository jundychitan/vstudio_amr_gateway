#pragma once

extern int verbose;
char *extract_filename(char* line);
char* get_time(void);
char* get_ftime(void);
char *trim(char *s);
void delay_ms(short int ms);
