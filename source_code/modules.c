extern int verbose;

char *extract_filename(char* line) {
	char* curToken = strtok(line, " \t");
	char str_arr[200][20];
	static char str_ret[20];
	int i;
	for (i = 0; curToken != NULL; i++) {
		strcpy(str_arr[i], strdup(curToken));
		curToken = strtok(NULL, " \t");
	}
	strcpy(str_ret, str_arr[8]);
	return str_ret;
}

char* get_time(void) {
	time_t timer;
	static char strTime[30];
	timer = time(NULL);
	sprintf(strTime, "%s", asctime(localtime(&timer)));
	return strTime;
}

char* get_ftime(void) {
	time_t timer;
	static char strTime[40];
	timer = time(NULL);
	strftime(strTime, 30, "%Y-%m-%d %H:%M:%S", localtime(&timer));
	return strTime;
}

char *trim(char *s) {
	char *ptr;
	if (!s)
		return NULL;   // handle NULL string
	if (!*s)
		return s;      // handle empty string
	for (ptr = s + strlen(s) - 1; (ptr >= s) && isspace(*ptr); --ptr)
		;
	ptr[1] = '\0';
	return s;
}

void delay_ms(short int ms) {
	usleep(ms * 1000);
}
