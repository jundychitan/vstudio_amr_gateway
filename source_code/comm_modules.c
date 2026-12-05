extern int verbose;
char seq = 0;

void sigpipe_handler()
{
	if(verbose)printf("SIGPIPE caught\n");
}

unsigned char hex_decode(const char *in){
	unsigned int i, t, hn, ln;
	unsigned char out;

	
	hn = in[0] > '9' ? in[0] - 'A' + 10 : in[0] - '0';
	ln = in[1] > '9' ? in[1] - 'A' + 10 : in[1] - '0';

	out = (hn << 4) | ln;

	return out;
}

static inline int bcd_decimal(uint8_t hex){
	assert(((hex & 0xF0) >> 4) < 10);  // More significant nybble is valid
	assert((hex & 0x0F) < 10);         // Less significant nybble is valid
	int dec = ((hex & 0xF0) >> 4) * 10 + (hex & 0x0F);
	return dec;
}  

float i3eToFloat_reg(char _register[4]) { // modbus_data_offset in  config file: offset = 0 for modbus TCP, offset = 3 for serial/rs485
	unsigned char i3eData[4];

	i3eData[3] = _register[3];
	i3eData[2] = _register[2];
	i3eData[1] = _register[1];
	i3eData[0] = _register[0];
	
	int sign;
	int exponent;
	int mantissa;
	int raw = i3eData[0] << 24 | i3eData[1] << 16 | i3eData[2] << 8 | i3eData[3];
	float result;
	
	//check sign bit
	if (((raw >> 31) & 1) == 0)
	{
		sign = 1;
	}
	else
	{
		sign = -1;
	}
	mantissa = (raw & 0x7FFFFF) | 0x800000; 
	exponent = ((raw >> 23) & 0xFF) - 127 - 23; 
	result = sign * mantissa * pow(2.0, exponent); 
	return result;

}

float i3eToFloat (serial_packet md, int offset) { // modbus_data_offset in  config file: offset = 0 for modbus TCP, offset = 3 for serial/rs485
	unsigned char i3eData[4];
	if (md.len > 0)
	{
		i3eData[3] = md.data[offset + 3];
		i3eData[2] = md.data[offset + 2];
		i3eData[1] = md.data[offset + 1];
		i3eData[0] = md.data[offset];
	
		int sign;
		int exponent;
		int mantissa;
		int raw = i3eData[0] << 24 | i3eData[1] << 16 | i3eData[2] << 8 | i3eData[3];
		float result;
	
		//check sign bit
		if (((raw >> 31) & 1) == 0)
		{
			sign = 1;
		}
		else
		{
			sign = -1;
		}
		mantissa = (raw & 0x7FFFFF) | 0x800000; 
		exponent = ((raw >> 23) & 0xFF) - 127 - 23; 
		result = sign * mantissa * pow (2.0, exponent); 
		return result;
	}
	else
	{
		return 0;
	}
}

double i3eToDouble(serial_packet md, int offset) {
	unsigned char i3eData[8];
	long long high_byte, low_byte;
	long long fraction, raw;
	double result;
	int sign;
	unsigned long exponent;
	long long mantissa;
	int exponent_bias = 1023;
	
	if (md.len > 0)
	{
		i3eData[0] = md.data[offset++];
		i3eData[1] = md.data[offset++];
		i3eData[2] = md.data[offset++];
		i3eData[3] = md.data[offset++];
		i3eData[4] = md.data[offset++];
		i3eData[5] = md.data[offset++];
		i3eData[6] = md.data[offset++];
		i3eData[7] = md.data[offset++];
		
		high_byte = i3eData[0] << 24 | i3eData[1] << 16 | i3eData[2] << 8 | i3eData[3];
		low_byte = i3eData[4] << 24 | i3eData[5] << 16 | i3eData[6] << 8 | i3eData[7];
		fraction = ((high_byte << 32 | (low_byte & 0xFFFFFFFF)) & 0xFFFFFFFFFFFFF) | 0x10000000000000;		
		exponent = (i3eData[0] << 4 | ((i3eData[1] >> 4) & 0x0F)) & 0x0FFF;
		
		//check sign bit
		if ((i3eData[0] >> 7) == 1)
		{
			sign = -1;
		}
		else
		{
			sign = 1;
		}
		
		mantissa = pow(2.0, (exponent - exponent_bias));
		result = sign * mantissa * (fraction * pow(2.0, -52)); 
		return result;
	}
	else
	{
		return 0;
	}
}

double i3eToDouble_v2 (serial_packet md, int offset) {
	unsigned char i3eData[8];
	long long high_byte, low_byte;
	long long fraction, raw;
	double result;
	int sign;
	unsigned long exponent;
	long long mantissa;
	int exponent_bias = 1023;
	uint64_t bits;
	
	if (md.len > 0)
	{
		i3eData[7] = md.data[offset++];
		i3eData[6] = md.data[offset++];
		i3eData[5] = md.data[offset++];
		i3eData[4] = md.data[offset++];
		i3eData[3] = md.data[offset++];
		i3eData[2] = md.data[offset++];
		i3eData[1] = md.data[offset++];
		i3eData[0] = md.data[offset++];

		memcpy (&bits, i3eData, 8);
		
		// Masks for sign, exponent, and mantissa
		uint64_t sign_mask = 0x8000000000000000ULL;
		uint64_t exponent_mask = 0x7FF0000000000000ULL;
		uint64_t mantissa_mask = 0x000FFFFFFFFFFFFFULL;

		    // Extract fields
		int sign = (bits & sign_mask) ? -1 : 1;
		int exponent = (int)((bits & exponent_mask) >> 52);
		uint64_t mantissa = bits & mantissa_mask;

		if (exponent == 0x7FF) {
			if (mantissa == 0) {
				return sign * INFINITY;  // Infinity
			}
			else {
				return NAN;  // NaN
			}
		}
		else if (exponent == 0) {
		    // Subnormal numbers
			return sign * pow (2, -1022) * (mantissa / pow (2, 52));
		}
		else {
		    // Normalized number
			double mantissa_value = 1 + (mantissa / pow (2, 52));
			int exponent_value = exponent - 1023;
			return sign * pow (2, exponent_value) * mantissa_value;
		}
	}
	else
	{
		return 0;
	}
}

float i3eToFloatSwap(serial_packet md, int offset) { // modbus_data_offset in  config file: offset = 0 for modbus TCP, offset = 3 for serial/rs485
	unsigned char i3eData[4];
	if (md.len > 0)
	{
		i3eData[3] = md.data[offset + 1];
		i3eData[2] = md.data[offset + 0];
		i3eData[1] = md.data[offset + 3];
		i3eData[0] = md.data[offset + 2];
	
		int sign;
		int exponent;
		int mantissa;
		int raw = i3eData[0] << 24 | i3eData[1] << 16 | i3eData[2] << 8 | i3eData[3];
		float result;
	
		//check sign bit
		if (((raw >> 31) & 1) == 0)
		{
			sign = 1;
		}
		else
		{
			sign = -1;
		}
		mantissa = (raw & 0x7FFFFF) | 0x800000; 
		exponent = ((raw >> 23) & 0xFF) - 127 - 23; 
		result = sign * mantissa * pow(2.0, exponent); 
		return result;
	}
	else
	{
		return 0;
	}
}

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

void error(const char *msg, char* loc){ 
	FILE *fp = NULL;
	fp = amr_open_error_log("amr_error.log");
	if (fp != NULL) {
		fprintf(fp, "%s - %s %s\n", get_time(), loc, msg);
		fclose(fp);
	} else {
		fprintf(stderr, "%s - %s %s\n", get_time(), loc, msg);
	}
	perror(msg); 
}
//**generic tcp routines**
int connect_TCP(char* remote_ipaddr, uint16_t mbus_port, int timeout) {
	struct sockaddr_in serv_addr;
	int sockfd;
	
	int res;  
	long arg; 
	fd_set myset; 
	struct timeval tv; 
	int valopt; 
	socklen_t lon;
	
	tv.tv_sec = timeout; 
	tv.tv_usec = 0;
	int True = 1;
	// create the socket 	
	sockfd = socket(AF_INET, SOCK_STREAM, 0);
	if (sockfd < 0) exit(0);	
	setsockopt(sockfd, SOL_SOCKET, SO_REUSEADDR, &True, sizeof(int));
	setsockopt(sockfd, SOL_SOCKET, SO_RCVTIMEO, (const char*)&tv, sizeof(struct timeval));
	setsockopt(sockfd, SOL_SOCKET, SO_SNDTIMEO, (const char*)&tv, sizeof(struct timeval));
	
	
	// fill in the structure 
	//memset(&serv_addr, 0, sizeof(serv_addr));
	serv_addr.sin_family = AF_INET;
	serv_addr.sin_port = htons(mbus_port);
	//inet_aton(remote_ipaddr, &serv_addr.sin_addr.s_addr);
	serv_addr.sin_addr.s_addr = inet_addr(remote_ipaddr);
	
	// instal sigpipe handler
	signal(SIGPIPE, sigpipe_handler);
	
	  // Set non-blocking 
	if ((arg = fcntl(sockfd, F_GETFL, NULL)) < 0) { 
		//fprintf(stderr, "Error fcntl(..., F_GETFL) (%s)\n", strerror(errno)); 
		//exit(0); 
		return 0;
	} 
	
	arg |= O_NONBLOCK; 
	if (fcntl(sockfd, F_SETFL, arg) < 0) { 
		//fprintf(stderr, "Error fcntl(..., F_SETFL) (%s)\n", strerror(errno)); 
		//exit(0);
		return 0;
	} 
	
	/*
	// connect the socket 
	if (connect(sockfd, (struct sockaddr *)&serv_addr, sizeof(serv_addr)) < 0)
		return 0;
	*/	
	
	  // Trying to connect with timeout 
	res = connect(sockfd, (struct sockaddr *)&serv_addr, sizeof(serv_addr)); 
	if (res < 0) { 
		if (errno == EINPROGRESS) { 
			if (verbose)fprintf(stderr, "Connecting to IP: %s:%d\n", remote_ipaddr, mbus_port); 
			do { 				 
				FD_ZERO(&myset); 
				FD_SET(sockfd, &myset); 
				res = select(sockfd + 1, NULL, &myset, NULL, &tv); 
				
				if (res < 0 && errno != EINTR) { 
					if (verbose)fprintf(stderr, "Error connecting %d - %s\n", errno, strerror(errno)); 
					//exit(0);
					return 0;
				} 				
				else if (res > 0) { 
				   // Socket selected for write 
					lon = sizeof(int); 
					if (getsockopt(sockfd, SOL_SOCKET, SO_ERROR, (void*)(&valopt), &lon) < 0) { 
						//fprintf(stderr, "Error in getsockopt() %d - %s\n", errno, strerror(errno)); 
						//exit(0); 
						return 0;
					} 
					// Check the value returned... 
					if (valopt) { 
						if (verbose)fprintf(stderr,
							"Error in delayed connection() %d - %s\n",
							valopt,
							strerror(valopt)); 
						//exit(0); 
						return 0;
					} 
					break; 
				} 
				else { 
					//fprintf(stderr, "Timeout in select() - Cancelling!\n"); 
					//exit(0); 
					return 0;
				} 
			} while (1); 
		} 
		else { 
			//fprintf(stderr, "Error connecting %d - %s\n", errno, strerror(errno)); 
			//exit(0); 
			return 0;
		} 
	} 
	// Set to blocking mode again... 
	if ((arg = fcntl(sockfd, F_GETFL, NULL)) < 0) { 
		if (verbose)fprintf(stderr, "Error fcntl(..., F_GETFL) (%s)\n", strerror(errno)); 
		//exit(0); 
		return 0;
	} 
	arg &= (~O_NONBLOCK); 
	if (fcntl(sockfd, F_SETFL, arg) < 0) { 
		//fprintf(stderr, "Error fcntl(..., F_SETFL) (%s)\n", strerror(errno)); 
		//exit(0); 
		return 0;
	} 
	if (verbose)fprintf(stderr, "Connected...\n"); 
	return sockfd;
}

void disconnect_TCP(int sockfd){
	shutdown(sockfd, SHUT_RDWR);
	close(sockfd);
}

void send_tcp(int fd, unsigned char *dataIn, short int len){
	int x;
	
	if (verbose)
	{
		printf("Send: ");
		for (x = 0; x < len; x++) 
		{
			printf("%02X ", dataIn[x]);
		}
		printf("\n");				  
	}
	size_t sent = 0;
	while (len > 0 && sent < (size_t)len)
	{
		ssize_t written = write(fd, dataIn + sent, (size_t)len - sent);
		if (written < 0)
		{
			if (errno == EINTR) continue;
			perror("send_tcp");
			return;
		}
		if (written == 0)
		{
			fprintf(stderr, "send_tcp: connection stopped accepting data\n");
			return;
		}
		sent += (size_t)written;
	}
}

serial_packet read_tcp (int sockfd){
	const int bytes_to_read = 200;
	serial_packet md;
	char buffer[201];
	int bytes;
	int i, x, cnt;
	
	cnt = 0;
	while (1)
	{
		memset (buffer, 0, sizeof (buffer));
		bytes = read(sockfd, buffer, bytes_to_read);
		if (bytes <= 0)
		{
			break;
		}
		for (i = 0; i < bytes && cnt < iec_data_len; i++)
		{
			md.data[cnt++] = buffer[i];
		}
		if (bytes < bytes_to_read)
		{
			break;
		}
		else
		{
			delay_ms(serial_read_timeout);
		}
		delay_ms(500);
	}
	md.len = cnt;
	if (verbose){
		printf("Read: ");
		for (x = 0; x < md.len; x++) 
		{
			printf("%02X ", md.data[x]);
		}
		printf("\n");
	}
	return md;
}
//**generic tcp**
//**generic serial comms routine
void send_serial(int fd, unsigned char *data, short int len) {
	int x;
	for (x = 0; x < len; x++) {
		serialPutchar(fd, data[x]);
	}
	if (verbose) {
		printf("Send: ");
		for (x = 0; x < len; x++) 
		{
			printf("%02X ", data[x]);
		}
		printf("\n");
	}
}

serial_packet read_serial(int fd) {	
	serial_packet md;
	//unsigned char *response, Response[250];
	int timeOut;
	int x;
	int idx = 0;
	clock_t ticks1, ticks2;
	unsigned long millis = 0;

	timeOut = 0;
	while (serialDataAvail(fd) <= 0) {
		ticks1 = clock();
		millis = 0;
		while (millis < 1) {
			ticks2 = clock();
			millis = (ticks2 - ticks1) * 1000 / CLOCKS_PER_SEC;			
		}
		if (timeOut++ > serial_wait_timeout) {
			if (verbose)printf("Comms not responding...\n");
			md.len = 0;
			return md;
		}
	}
	
	while (1) {
		timeOut = 0;		
		while (serialDataAvail(fd) <= 0) {
			
			ticks1 = clock();
			millis = 0;
			while (millis < 1) {
				ticks2 = clock();
				millis = (ticks2 - ticks1) * 1000 / CLOCKS_PER_SEC;			
			}
			if (timeOut++ > serial_read_timeout) {
				md.len = idx;
				if (verbose) {
					printf("Read: ");
					for (x = 0; x < md.len; x++) 
					{
						printf("%02X ", md.data[x]);
					}
					printf("\n");
				}
				return md;
			}
		}		
		if (idx >= iec_data_len - 1) {
			if (verbose)printf("Serial receive buffer full...\n");
			md.len = idx;
			return md;
		}
		md.data[idx++] = serialGetchar(fd); 
	}
}

serial_packet read_serial2 (int fd, char stopChar) {	
	serial_packet md;
	int timeOut = 0;
	int idx = 0;
	clock_t ticks1, ticks2;
	unsigned long millis = 0;
	
	while (serialDataAvail (fd) <= 0) {
		ticks1 = clock ();
		millis = 0;
		while (millis < 1) {
			ticks2 = clock ();
			millis = (ticks2 - ticks1) * 1000 / CLOCKS_PER_SEC;			
		}
		if (timeOut++ > serial_wait_timeout) {
			if (verbose)printf ("Comms not responding...\n");
			md.len = 0;
			return md;
		}
	}
	if (verbose)printf ("Read: ");
	while (1) {
		timeOut = 0;		
		while (serialDataAvail (fd) <= 0) {
			ticks1 = clock ();
			millis = 0;
			while (millis < 1) {
				ticks2 = clock ();
				millis = (ticks2 - ticks1) * 1000 / CLOCKS_PER_SEC;			
			}
			if (timeOut++ > serial_read_timeout) {	
				if (verbose)printf ("\n");
				md.len = idx;
				return md;
			}
		}		
		if (idx >= iec_data_len - 1) {
			if (verbose)printf("Serial receive buffer full...\n");
			md.len = idx;
			return md;
		}
		md.data[idx] = serialGetchar (fd);
		if (verbose)printf ("%02X ", md.data[idx]);
		if (md.data[idx] == stopChar)
		{
			if (verbose)printf ("\n");
			md.len = ++idx;
			return md;
		}
		idx++;
	}
}

void tcp_serialClose (int fd){
	if (useTcpSerial)
	{
		shutdown (fd, SHUT_RDWR);
		close (fd);
	}
	else
	{
		serialClose (fd);
	}
}

serial_packet read_cliSerial(int fd, char stopChar) {	
	serial_packet md;
	//unsigned char *response, Response[250];
	int timeOut;
	int x;
	int idx = 0;
	clock_t ticks1, ticks2;
	unsigned long millis = 0;
	bool padded_char = false;
	int rcvd_char = 0;
	
	timeOut = 0;
	while (serialDataAvail(fd) <= 0) {
		ticks1 = clock();
		millis = 0;
		while (millis < 1) {
			ticks2 = clock();
			millis = (ticks2 - ticks1) * 1000 / CLOCKS_PER_SEC;			
		}
		if (timeOut++ > serial_wait_timeout) {
			if (verbose)printf("Comms not responding...\n");
			md.len = 0;
			return md;
		}
	}
	
	if (verbose)printf("Read: ");
	while (1) {
		timeOut = 0;		
		while (serialDataAvail(fd) <= 0) {
			ticks1 = clock();
			millis = 0;
			while (millis < 1) {
				ticks2 = clock();
				millis = (ticks2 - ticks1) * 1000 / CLOCKS_PER_SEC;			
			}
			
			if (timeOut++ > serial_read_timeout) {
				md.len = idx;
				if (verbose)printf("\n");
				return md;
			}
			
		}
		
		if (idx >= iec_data_len - 1) {
			if (verbose)printf("Serial receive buffer full...\n");
			md.len = idx;
			return md;
		}
		rcvd_char = serialGetchar(fd);
		if (padded_char == true)
		{
			padded_char = false;
			md.data[idx] = rcvd_char - 0x40;
			if (verbose)printf("%02X ", md.data[idx]);
		}
		else
		{
			if (rcvd_char == 0x10)
			{
				padded_char = true;
			}
			else
			{
				md.data[idx] = rcvd_char;
				if (verbose)printf("%02X ", md.data[idx]);
			}
		}

		if (md.data[idx] == stopChar)
		{
			idx++;
			md.len = idx;
			if (verbose)printf("\n");
			return md;
		}
		if (padded_char == false)idx++;
	}
}
//**generic serial**
//**modbus rtu specific routines**
unsigned char *assemble_modbusPacket(char len, unsigned char *payload) {
	static _Thread_local unsigned char cmd[258];
	unsigned short int chk_sum = 0;
	int x;
	unsigned int payload_len = (unsigned char)len;
	
	for (x = 0; x < payload_len; x++) {
		cmd[x] = payload[x];
	}
	chk_sum = get_rtuChksum(payload, payload_len, 0);
	//printf("chksum : \%0X\n",chk_sum);
	cmd[x++] = (unsigned char)(chk_sum & 0xFF);
	cmd[x++] = (unsigned char)(chk_sum >> 8 & 0xFF);

	return cmd;
}

char verify_modbusChksum(serial_packet md) {
	unsigned short int out_chksum,
	in_chksum;
	unsigned char data[iec_data_len];
	int x;
	
	out_chksum = get_rtuChksum(md.data, md.len - 2, 0);
	in_chksum = md.data[md.len - 1] << 8 | md.data[md.len - 2];
	//printf("in_chksum = %d out_chksum = %d\n",in_chksum,out_chksum);
	if (out_chksum == in_chksum) {
		return 1 ;
	}
	else {
		return 0 ;
	}
}

serial_packet read_modbusPacket(int fd) {
	int x;
	serial_packet md;
	if (useTcpSerial)
	{
		md = read_tcp (fd);
	}
	else
	{
		md = read_serial (fd);
	}
	if (verbose)
	{
		printf("Recv: ");
		for (x = 0; x < md.len; x++) 
		{
			printf("%02X ", md.data[x]);
		}
		printf("\n");
	}
	
	if (verify_modbusChksum(md) == 1) {
		return md ;
	}
	else {
		md.len = 0;
		return md ;
	}
}

void send_modbusPacket(int fd, unsigned char *payload, char len) {
	unsigned char packet_data[150];
	int packet_len;
	short int x;
	
	packet_len = len + 2;	
	memcpy(packet_data, assemble_modbusPacket(len, payload), packet_len);//assemble packet
	if (useTcpSerial)
	{
		send_tcp (fd, packet_data, packet_len);
	}
	else
	{
		send_serial (fd, packet_data, packet_len);
	}
}

serial_packet read_modbusSerial(int fd, unsigned char dev_addr, unsigned char function_code, unsigned short int reg_addr, char len, int modbus_address_offset) {
	serial_packet md;
	unsigned char payload[6] = { 1, 3, 0, 0, 0, 2 };
	unsigned char* _payload;
	
	payload[0] = dev_addr;
	payload[1] = function_code;
	payload[2] = (unsigned char)(reg_addr >> 8);
	payload[3] = (reg_addr & 0xFF) - modbus_address_offset;
	payload[5] = len;
	
	_payload = payload;
	send_modbusPacket(fd, _payload, 6);
	md = read_modbusPacket(fd);
	return md;
}

serial_packet read_modbusSerial2 (int fd, unsigned char dev_addr, unsigned char function_code, unsigned short int reg_addr, char data1, char data2, int modbus_address_offset) {
	serial_packet md;
	unsigned char payload[6] = { 1, 3, 0, 0, 0, 2 };
	unsigned char* _payload;
	
	payload[0] = dev_addr;
	payload[1] = function_code;
	payload[2] = (unsigned char)(reg_addr >> 8);
	payload[3] = (reg_addr & 0xFF) - modbus_address_offset;
	payload[4] = data1;
	payload[5] = data2;
	
	_payload = payload;
	send_modbusPacket (fd, _payload, 6);
	md = read_modbusPacket (fd);
	return md;
}

serial_packet read_modbusSerial3(int fd, unsigned char dev_addr, unsigned char function_code, unsigned short int data1, char data2, char data3, char data4, char data5, char data6, char data7, int modbus_address_offset) {
	serial_packet md;
	unsigned char payload[9] = { 1, 3, 0, 0, 0, 0, 0, 0, 0 };
	unsigned char* _payload;
	
	payload[0] = dev_addr;
	payload[1] = function_code;
	payload[2] = data1;
	payload[3] = data2;
	payload[4] = data3;
	payload[5] = data4;
	payload[6] = data5;
	payload[7] = data6;
	payload[8] = data7;
	
	_payload = payload;
	send_modbusPacket(fd, _payload, 9);
	md = read_modbusPacket(fd);
	return md;
}

serial_packet read_modbusTCP(int sockfd, unsigned char function_code, unsigned short int reg_addr, unsigned char len, int modbus_address_offset) {		
	unsigned char address_h, address_l;
	serial_packet mbus, response;
	int bytes;
	//char response[4096];
	char data_byte[100];
	address_h = (unsigned char)(reg_addr >> 8);
	address_l = (reg_addr & 0xFF) - modbus_address_offset;
	unsigned char data[] = { 0, 0, 0, 0, 0, 6, 1, function_code, address_h, address_l, 0, len };
	int i;
	
	send_tcp(sockfd, data, sizeof(data));
	response = read_tcp(sockfd);
	int byte_count = response.data[8];
	for (i = 0; i < byte_count; i++)
	{
		mbus.data[i] = response.data[i + 9];	
	}
	mbus.len = i;
	return mbus;
}
//**modbus rtu**
//**iec routines**
serial_packet read_iecSerial(int fd, char stopChar, bool getBcc) {	
	serial_packet md;
	int timeOut;
	int x;
	int idx = 0;
	clock_t ticks1, ticks2;
	unsigned long millis = 0;

	timeOut = 0;
	while (serialDataAvail (fd) <= 0) {
		ticks1 = clock ();
		millis = 0;
		while (millis < 1) {
			ticks2 = clock ();
			millis = (ticks2 - ticks1) * 1000 / CLOCKS_PER_SEC;			
		}
		if (timeOut++ > serial_wait_timeout) {
			if (verbose)printf ("Comms not responding...\n");
			md.len = 0;
			return md;
		}
	}
	
	if (verbose)printf ("Read: ");
	while (1) {
		timeOut = 0;		
		while (serialDataAvail (fd) <= 0) {
			ticks1 = clock ();
			millis = 0;
			while (millis < 1) {
				ticks2 = clock ();
				millis = (ticks2 - ticks1) * 1000 / CLOCKS_PER_SEC;			
			}
			
			if (timeOut++ > serial_read_timeout) {
				md.len = idx;
				if (verbose)printf ("\n");
				return md;
			}
			
		}
		
		if (idx >= iec_data_len - 1) {
			if (verbose)printf("Serial receive buffer full...\n");
			md.len = idx;
			return md;
		}
		md.data[idx] = serialGetchar (fd) & 0x7F; 
		if (verbose)printf ("%02X ", md.data[idx]);
		if (getBcc)
		{
			if (md.data[idx - 1] == stopChar)
			{
				idx++;
				md.len = idx;
				if (verbose)printf ("\n");
				return md;
			}
			idx++;			
		}
		else
		{
			if (md.data[idx] == stopChar)
			{
				idx++;
				md.len = idx;
				if (verbose)printf ("\n");
				return md;
			}
			idx++;
		}
	}
}

static unsigned char getBcc(serial_packet data)
{
	unsigned char bcc=0;
	int i;
	bool start = 0;
	
	for (i = 1;i < data.len;i++)
	{
		bcc ^= data.data[i];
	}
	return bcc;
}

bool checkBcc(serial_packet data)
{
	unsigned char bcc = 0;
	int i;
	bool start = 0;
	
	for (i = 1;i < data.len-1;i++)
	{
		bcc ^= data.data[i];
	}
	if (bcc == data.data[i])
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

serial_packet read_iecTCP(int sockfd, unsigned char* meter_id) {		
	unsigned char address_h, address_l;
	serial_packet mbus, buffer;
	int bytes;
	//char buffer[201];
	char response[4096];
	unsigned char data_byte[100];
	int i, cnt, done = 0;
	unsigned char bcc = 0;
	
	data_byte[0] = 0x2F;
	data_byte[1] = 0x3F;
	data_byte[2] = meter_id[0];
	data_byte[3] = meter_id[1];
	data_byte[4] = meter_id[2];
	data_byte[5] = meter_id[3];
	data_byte[6] = meter_id[4];
	data_byte[7] = meter_id[5];
	data_byte[8] = meter_id[6];
	data_byte[9] = meter_id[7];
	data_byte[10] = 0x21;
	data_byte[11] = 0x0D;
	data_byte[12] = 0x0A;
	
	
	send_tcp(sockfd, data_byte, 13);
	buffer = read_tcp(sockfd);
	for (i = 0; i < buffer.len; i++)
	{
		mbus.data[i] = buffer.data[i] & 0x7f;
	}
	mbus.len = buffer.len;
	bcc = getBcc(mbus);
	return mbus;
}

serial_packet iec_identify(int fd, char* meter_id )
{
	serial_packet _dataOut;
	serial_packet dataOut;
	serial_packet dataIn;
	int i, len=0, cnt, done = 0;
	unsigned char bcc = 0;
	
	dataIn.data[0] = 0x2F;
	dataIn.data[1] = 0x3F;
	len = strlen(meter_id);
	if (len > 0)
	{
		for (i = 0;i < len;i++)
		{
			dataIn.data[i + 2] = meter_id[i];
		}
	}
	dataIn.data[len + 2] = 0x21;
	dataIn.data[len + 3] = 0x0D;
	dataIn.data[len + 4] = 0x0A;
	dataIn.len = len + 5;
	delay_ms(200);
	send_serial(fd, dataIn.data, dataIn.len);
	delay_ms(200);
	dataOut = read_iecSerial (fd, 0x0A, false);
	if (dataOut.len > 0)
	{
		if ((dataOut.data[0] == 0x2f) && (dataOut.data[dataOut.len - 1] == 0x0A)) // first char is"/" last char is "\n"
		{
			/*
			delay_ms (500);
			printf ("sending ack..\n");
			dataIn.data[0] = 0x06;
			dataIn.data[1] = 0x30;
			dataIn.data[2] = 0x35;
			dataIn.data[3] = 0x30;
			dataIn.data[4] = 0x0D;
			dataIn.data[5] = 0x0A;
			dataIn.len = 6;
			
			send_serial (fd, dataIn.data, dataIn.len);
			printf ("ack sent..\n");
			*/
			return dataOut;
		}
		else
		{
			dataOut.len = 0;
			return dataOut;
		}
	}
	else
	{
		dataOut.len = 0;
		return dataOut;
	}
}

serial_packet iec_ackWrite(int fd,char mode )
{
	serial_packet dataOut;
	serial_packet dataIn;
	int i, len, cnt, done = 0;
	unsigned char bcc = 0;
	//printf ("sending ack..\n");
	dataIn.data[0] = 0x06;
	dataIn.data[1] = 0x30;
	dataIn.data[2] = 0x35;
	dataIn.data[3] = mode;
	dataIn.data[4] = 0x0D;
	dataIn.data[5] = 0x0A;
	dataIn.len = 6;
	delay_ms(200);		
	send_serial(fd, dataIn.data, dataIn.len);
	delay_ms(200);
	dataOut.len = 0;
	return dataOut;
}

serial_packet iec_ackWrite_B(int fd, int baudrate, char mode)
{
	serial_packet dataOut;
	serial_packet dataIn;
	int i, len, cnt, done = 0;
	unsigned char bcc = 0;
	//printf ("sending ack..\n");
	switch (baudrate)
	{
	case 300:
		i = 0x30;
		break;
	case 600:
		i = 0x31;
		break;
	case 1200:
		i = 0x32;
		break;
	case 2400:
		i = 0x33;
		break;
	case 4800:
		i = 0x34;
		break;
	case 9600:
		i = 0x35;
		break;
	case 19200:
		i = 0x36;
		break;
	default:
		i = 0x35;
		break;
	}
	
	dataIn.data[0] = 0x06;
	dataIn.data[1] = mode;
	dataIn.data[2] = i;
	dataIn.data[3] = mode;
	dataIn.data[4] = 0x0D;
	dataIn.data[5] = 0x0A;
	dataIn.len = 6;
	delay_ms(200);		
	send_serial(fd, dataIn.data, dataIn.len);
	delay_ms(200);
	dataOut.len = 0;
	return dataOut;
}

serial_packet iec_ackRead(int fd)
{
	serial_packet _dataOut;
	serial_packet dataOut;
	serial_packet dataIn;
	int i, len, cnt, done = 0;
	unsigned char bcc = 0;

	/*
	dataIn.data[0] = 0x06;
	dataIn.data[1] = 0x30;
	dataIn.data[2] = 0x35;
	dataIn.data[3] = 0x30;
	dataIn.data[4] = 0x0D;
	dataIn.data[5] = 0x0A;
	dataIn.len = 6;
	delay_ms (200);		
	send_serial(fd, dataIn.data, dataIn.len);
	delay_ms(200);
	*/
	dataOut = read_iecSerial (fd, 0x03, true);
	if (dataOut.len > 0)
	{

		if (dataOut.data[0] != 0x01)
		{
			for (i = 1; i < dataOut.len; i++)
			{
				_dataOut.data[i - 1] = dataOut.data[i];
				_dataOut.len = dataOut.len - 1;
			}
			if (checkBcc(_dataOut))
			{
				return _dataOut;
			}
			else
			{
				//printf("invalid BCC..\n");
				//dataOut.len = 0;
				return dataOut;
			}
		}		
		else
		{
			if (checkBcc(dataOut))
			{
				return dataOut;
			}
			else
			{
				printf("Invalid BCC..\n");
				dataOut.len = 0;
				return dataOut;
			}
		}
	}
	else
	{
		dataOut.len = 0;
		return dataOut;
	}
}

void iec_logoff(int fd)
{
	serial_packet dataIn;
	int i, len, cnt, done = 0;
	unsigned char bcc = 0;
	
	dataIn.data[0] = 0x01;
	dataIn.data[1] = 0x42;
	dataIn.data[2] = 0x30;
	dataIn.data[3] = 0x03;
	dataIn.len = 4;
	bcc = getBcc(dataIn);
	dataIn.data[4] = bcc;
	dataIn.len = 5;	
	delay_ms(200);
	send_serial(fd, dataIn.data, dataIn.len);
	delay_ms(200);
}

serial_packet get_iecData(int fd, char* code, char * obis_code)
{
	serial_packet _dataOut;
	serial_packet dataOut;
	serial_packet dataIn;
	int i, len, cnt, done = 0;
	unsigned char bcc = 0;
	
	dataIn.data[0] = 0x01;
	dataIn.data[1] = code[0];
	dataIn.data[2] = code[1];
	dataIn.data[3] = 0x02;
	len = strlen(obis_code);
	for (i = 0;i < len;i++)
	{
		dataIn.data[i + 4] = obis_code[i];
	}
	dataIn.data[len + 4] = 0x03;
	dataIn.len = len + 5;
	bcc = getBcc(dataIn);
	dataIn.data[len + 5] = bcc;
	dataIn.len = len + 6;
	delay_ms(200);		
	send_serial(fd, dataIn.data, dataIn.len);
	delay_ms(300);
	dataOut = read_iecSerial (fd, 0x03, true);
	if (dataOut.len > 0)
	{
		if (dataOut.data[0] != 0x15)
		{		
			if (checkBcc(dataOut))
			{
				return dataOut;
			}
			else
			{
				printf("invalid BCC..\n");
				dataOut.len = 0;
				return dataOut;
			}
		}
		else
		{
			dataOut.len = 0;
			return dataOut;
		}
	}
	else
	{
		dataOut.len = 0;
		return dataOut;
	}
}

//**iec routines**
//**hdlc/dlms routines***
serial_packet get_hdlcData (int fd, char* code, char * obis_code)
{
	serial_packet _dataOut;
	serial_packet dataOut;
	serial_packet dataIn;
	int i, len, cnt, done = 0;
	unsigned char bcc = 0;
	
	dataIn.data[0] = 0x7e;
	dataIn.data[1] = 0xa0;
	dataIn.data[2] = 0x00;
	dataIn.data[3] = 0x02;
	len = strlen (obis_code);
	for (i = 0; i < len; i++)
	{
		dataIn.data[i + 4] = obis_code[i];
	}
	dataIn.data[len + 4] = 0x03;
	dataIn.len = len + 5;
	bcc = getBcc (dataIn);
	dataIn.data[len + 5] = bcc;
	dataIn.len = len + 6;
	delay_ms (200);		
	send_serial (fd, dataIn.data, dataIn.len);
	delay_ms (300);
	dataOut = read_iecSerial (fd, 0x03, true);
	if (dataOut.len > 0)
	{
		if (dataOut.data[0] != 0x15)
		{		
			if (checkBcc (dataOut))
			{
				return dataOut;
			}
			else
			{
				printf ("invalid BCC..\n");
				dataOut.len = 0;
				return dataOut;
			}
		}
		else
		{
			dataOut.len = 0;
			return dataOut;
		}
	}
	else
	{
		dataOut.len = 0;
		return dataOut;
	}
}

//**hdlc/dlms routines***
//**dlt465 routines
serial_packet read_dlt645TCP(int sockfd, unsigned char* iec_data) {		
	unsigned char address_h, address_l;
	serial_packet mbus;
	int bytes;
	char buffer[201];
	char response[4096];
	char data_byte[100];
	int i, cnt, done = 0;
	
	send_tcp(sockfd, iec_data, 21);
	mbus = read_tcp(sockfd);
	return mbus;
}

serial_packet read_dlt645Serial(int fd, unsigned char* cmd_byte, unsigned char* reverse_serial, unsigned char byte_cnt, unsigned char type) {		
	unsigned char address_h, address_l;
	serial_packet raw_data;
	serial_packet dataIn;
	int bytes;
	char buffer[201];
	char response[4096];
	unsigned char data_byte[100];
	unsigned char CS;	
	unsigned char start_cs;
	int i, j, cnt, done = 0;
	int len = 22;
	int actual_payload_count;
	int implied_payload_count;
	unsigned char control_byte;	
	
	i = 0;
	switch (type)
	{
	case 3://mk29
		data_byte[i++] = 0xFE;
		data_byte[i++] = 0xFE;
		data_byte[i++] = 0xFE;
		start_cs = 3;
		control_byte = 0x01;
		break;
	default:
		data_byte[i++] = 0xFE;
		data_byte[i++] = 0xFE;
		data_byte[i++] = 0xFE;
		data_byte[i++] = 0xFE;
		control_byte = 0x11;
		start_cs = 4;
		break;
	}
	data_byte[i++] = 0x68; //Start Frame
	data_byte[i++] = reverse_serial[0]; //reverse address 4
	data_byte[i++] = reverse_serial[1]; //reverse address 3
	data_byte[i++] = reverse_serial[2]; //reverse address 2
	data_byte[i++] = reverse_serial[3]; //reverse address 1
	data_byte[i++] = reverse_serial[4]; //reverse address 0		
	data_byte[i++] = reverse_serial[5]; //padding
	data_byte[i++] = 0x68; //End Frame
	data_byte[i++] = control_byte; //Control Byte
	data_byte[i++] = byte_cnt; //0x04; //data len
	for (j = 0; j < byte_cnt; j++)
	{
		data_byte[i++] = cmd_byte[j]; //data1
	}
	//calculate CS
	bytes = i;
	CS = 0;
	for (j = start_cs; j < bytes; j++)
	{
		CS += data_byte[j];
	}
	data_byte[i++] = (unsigned char)CS & 0xFF;
	data_byte[i++] = 0x16;
	data_byte[i++] = 0x0D;
	data_byte[i++] = 0x0A;
		
	len = i;
	send_serial(fd, data_byte, len);
	raw_data = read_serial(fd);
	cnt = 0;
	i = 0;
	while (!(raw_data.data[i] == 0x68))
	{
		if (i++ > raw_data.len)
		{
			raw_data.len = 0;
			break;
		}	
	}
	
	
	cnt = 0;
	for (j = i; j < (raw_data.len); j++)
	{
		dataIn.data[cnt++] = raw_data.data[j];	
	}
	dataIn.len = cnt;
	//calculate CS
	CS = 0;
	for (i = 0; i < dataIn.len-2; i++)
	{
		CS += dataIn.data[i];
	}
	if (CS == dataIn.data[dataIn.len - 2])
	{
		printf("checksum ok...\ncomputed: %d\nactual: %d\n", CS, dataIn.data[dataIn.len - 2]);
		//check if payload is complete based on no. of bytes in index 9 (base 0)
		implied_payload_count = dataIn.data[9];
		actual_payload_count = dataIn.len - 12;
		if (implied_payload_count == actual_payload_count)
		{
			return dataIn;
		}
		else
		{
			printf("Actual payload count (%d) did not match with implied payload count (%d)..\n", actual_payload_count, implied_payload_count);
			dataIn.len = 0;
			return dataIn;
		}
	}
	else
	{
		printf("checksum error...\ncomputed: %d\nactual: %d\n", CS, dataIn.data[dataIn.len - 2]);
		dataIn.len = 0;
		return dataIn;
	}	
}

serial_packet remote_disconnectNC30(int fd, bool disconnect, unsigned char* reverse_serial) {		
	unsigned char address_h, address_l;
	serial_packet raw_data;
	serial_packet dataIn;
	int bytes;
	char buffer[201];
	char response[4096];
	unsigned char data_byte[100];
	unsigned char CS;	
	int i, cnt, done = 0;
	int len = 22;
	int actual_payload_count;
	int implied_payload_count;
		
	i = 0;
	data_byte[i++] = 0xFE;
	data_byte[i++] = 0xFE;
	data_byte[i++] = 0xFE;
	data_byte[i++] = 0xFE;
	data_byte[i++] = 0x68; //Start Frame
	data_byte[i++] = reverse_serial[0]; //reverse address 4
	data_byte[i++] = reverse_serial[1]; //reverse address 3
	data_byte[i++] = reverse_serial[2]; //reverse address 2
	data_byte[i++] = reverse_serial[3]; //reverse address 1
	data_byte[i++] = reverse_serial[4]; //reverse address 0
	data_byte[i++] = 0xAA; //address padding (0xAA)
	data_byte[i++] = 0x68; //End Frame
	data_byte[i++] = 0x14; //Control Byte
	data_byte[i++] = 0x0F; //data len
	data_byte[i++] = 0xF3; //data1
	data_byte[i++] = 0x35; //data2
	data_byte[i++] = 0x85; //data3
	data_byte[i++] = 0x33; //data4
	
	data_byte[i++] = 0x64;
	data_byte[i++] = 0x64;
	data_byte[i++] = 0x65;
	data_byte[i++] = 0x65;
	data_byte[i++] = 0x66;
	data_byte[i++] = 0x66;
	data_byte[i++] = 0x67;
	data_byte[i++] = 0x67;
	data_byte[i++] = 0x68;
	data_byte[i++] = 0x68;
	if (disconnect == 1)
	{
		data_byte[i++] = 0x34;
	}
	else
	{
		data_byte[i++] = 0x33;
	}
	
	data_byte[i++] = 0x0; //Check Sum
	data_byte[i++] = 0x16;
	data_byte[i++] = 0x0D;
	data_byte[i++] = 0x0A;
	len = i;
	//calculate CS
	CS = 0;
	for (i = 4; i < (len-4); i++)
	{
		CS += data_byte[i];
	}
	data_byte[len-4] = (unsigned char)CS & 0xFF;
	
	send_serial(fd, data_byte, len);
	raw_data = read_serial(fd);
	cnt = 0;
	for (i = 0; i < raw_data.len; i++)
	{
		if (raw_data.data[i] != 0xFE)
		{
			dataIn.data[cnt++] = raw_data.data[i];
		}	
	}
	dataIn.len = cnt;
	//calculate CS
	CS = 0;
	for (i = 0; i < dataIn.len - 2; i++)
	{
		CS += dataIn.data[i];
	}
	if (CS == dataIn.data[dataIn.len - 2])
	{
		printf("checksum ok...\ncomputed: %d\nactual: %d\n", CS, dataIn.data[dataIn.len - 2]);
		//check if payload is complete based on no. of bytes in index 9 (base 0)
		implied_payload_count = dataIn.data[9];
		actual_payload_count = dataIn.len - 12;
		if (implied_payload_count == actual_payload_count)
		{
			return dataIn;
		}
		else
		{
			printf("Actual payload count (%d) did not match with implied payload count (%d)..\n", actual_payload_count, implied_payload_count);
			dataIn.len = 0;
			return dataIn;
		}
	}
	else
	{
		printf("checksum error...\ncomputed: %d\nactual: %d\n", CS, dataIn.data[dataIn.len - 2]);
		dataIn.len = 0;
		return dataIn;
	}	
}
//**dlt465 routines**

//**ansi routines**
char verify_chksum(unsigned char *data, char len) {
	unsigned short int out_chksum, in_chksum;

	out_chksum = get_rtuChksum(data, len - 2, 0x8408);
	in_chksum = data[len - 1] << 8 | data[len - 2];
	//printf("in_chksum = %d out_chksum = %d\n",in_chksum,out_chksum);
	if (out_chksum == in_chksum) {
		return 1;
	}
	else {
		return 0;
	}
}

void send_ack(int fd) {
	unsigned char payload[] = { 0x06 };	
	
	//printf("Send: %X\n", payload[0]);
	serialPutchar(fd, 0x06);
}

serial_packet assemble_ansiPacket(serial_packet payload) {
	static char fix_len = 8;
	serial_packet packet;
	int x;
	unsigned short int chk_sum = 0;

	packet.data[0] = 0xEE;
	packet.data[1] = 0x00;
	if (seq == 1) {
		//cmd[2] |= 0x20;
		packet.data[2] = 0x20;
		seq = 0;
	}else {
		//cmd[2] &= 0xDF;
		packet.data[2] = 0x00;
		seq = 1;
	}

	packet.data[3] = 0;
	packet.data[4] = 0;
	packet.data[5] = payload.len;
	for (x = 0; x < payload.len; x++) {
		packet.data[x + 6] = payload.data[x];
	}
	chk_sum = get_rtuChksum(packet.data,(payload.len + fix_len)-2,0x8408);
	//printf("chksum : \%0X\n",chk_sum);
	packet.data[6+x++] = (unsigned char) (chk_sum&0xFF);
	packet.data[6+x++] = (unsigned char) (chk_sum>>8&0xFF);;
	packet.len = x + 6;
	return packet;
}

static void log_ansi_error(const serial_packet *packet)
{
	FILE *fp = amr_open_error_log("amr_gateway.log");
	if (fp == NULL) {
		perror("open ANSI error log");
		return;
	}
	fprintf(fp, "%s, %s, Command: ", get_ftime(), ansi_response_code(packet->data[6]));
	int i;
	for (i = 0; i < packet->len && i < sizeof(packet->data); ++i)
		fprintf(fp, "%02X", packet->data[i]);
	fputc('\n', fp);
	fclose(fp);
}

serial_packet read_ansiSerial(int fd, serial_packet payload){
	serial_packet packet;
	serial_packet _packet;
	//unsigned char packet_data[150];
	//unsigned char _ansi_data[250];
	short int x;
	
	//delay_ms(100);	
	packet = assemble_ansiPacket(payload);
	send_serial(fd, packet.data, packet.len);//send packet to meter	
	//delay_ms(100);	
	//memcpy(_ansi_data,read_data(),packet_len);//receive data from meter
	packet = read_serial(fd);	
	if (packet.len <= 1) {
		delay_ms(100);
		packet = read_serial(fd);
	}
	if (packet.data[0] == 0x06) {	
		//remove the ack byte
		for (x = 0; x < packet.len; x++) {
			_packet.data[x] = packet.data[x + 1];
		}		
		_packet.len = packet.len - 1;	
		if (verify_chksum(_packet.data, _packet.len) == 1) {
			send_ack(fd);			
			if (_packet.data[6] != 0)			
			{
				log_ansi_error(&_packet);						
			}
			return _packet;	
		}
		else {
			_packet.len = 0;
			return _packet;
		}
	}
	else {
		if (packet.data[0] == 0xFF | packet.data[0] == 0xFE)
		{
			for (x = 0; x < packet.len; x++)
			{
				_packet.data[x] = packet.data[x + 1];
			}		
			_packet.len = packet.len - 1;
			if (_packet.data[0] == 0x06)
			{
				for (x = 0; x < _packet.len; x++)
				{
					packet.data[x] = _packet.data[x + 1];
				}		
				packet.len = _packet.len - 1;
				if (verify_chksum(packet.data, packet.len) == 1)
				{
					send_ack(fd);			
					if (packet.data[6] != 0)
					{
						log_ansi_error(&packet);
						packet.len = 0;							
					}
					return packet;
				}
				else
				{
					packet.len = 0;
					return packet;
				}
			}
			else
			{
				if (verify_chksum(_packet.data, _packet.len) == 1) {
					send_ack(fd);			
					if (_packet.data[6] != 0)
					{
						log_ansi_error(&_packet);
						_packet.len = 0;							
					}
					return _packet;
				}
				else {
					_packet.len = 0;
					return _packet;
				}
			}
		}
		else
		{
			if (verify_chksum(packet.data, packet.len) == 1) {
				send_ack(fd);			
				if (packet.data[6] != 0)
				{
					log_ansi_error(&packet);
					packet.len = 0;							
				}
				return packet;
			}
			else {
				packet.len = 0;
				return packet;
			}
		}
	}
}

serial_packet read_ansiSerialNAK (int fd, serial_packet payload) {
	serial_packet packet;
	serial_packet _packet;
	//unsigned char packet_data[150];
	//unsigned char _ansi_data[250];
	short int x;
	
	//delay_ms(100);	
	packet = assemble_ansiPacket (payload);
	send_serial (fd, packet.data, packet.len);//send packet to meter	
	
	//delay_ms(100);
	
	//memcpy(_ansi_data,read_data(),packet_len);//receive data from meter
	packet = read_serial (fd);
	if (packet.data[0] == 0x06) {	
		//remove the ack byte
		for (x = 0; x < packet.len; x++) {
			_packet.data[x] = packet.data[x + 1];
		}		
		_packet.len = packet.len - 1;	
		if (verify_chksum (_packet.data, _packet.len) == 1) {
			//send_ack (fd);
			return _packet;
			/*
			for (x = 0; x < _packet.data[5]; x++)
			{
				packet.data[x] = _packet.data[x + 6];
			}
			packet.len = _packet.data[5];			
			return packet;
			*/
		}
		else {
			_packet.len = 0;
			return _packet;
		}
	}
	else {
		if (verify_chksum (packet.data, packet.len) == 1) {
			send_ack (fd);
			return packet;
			/*
			for (x = 0; x < _packet.data[5]; x++)
			{
				packet.data[x] = _packet.data[x + 6];
			}
			packet.len = _packet.data[5];			
			return packet;
			*/
		}
		else {
			packet.len = 0;
			return packet;
		}
	}
}

serial_packet read_ansiRegister(int fd, unsigned char table_type, unsigned char table_id) {
	FILE *fp;
	serial_packet reg_data;
	serial_packet ansi_data;
	unsigned char payload[40];
	char len;
	short int x;
	unsigned char no_of_bytes = 0;
	unsigned char packet_nbr = 0;
	short int data_seq = 0;
	char col_ctr = 0;
	int data_len = 0;
	char strVar[50];
	
	//read register
	if (verbose)printf("\nread register.\n");
	reg_data.data[0] = 0x30;
	reg_data.data[1] = table_type;
	reg_data.data[2] = table_id;
	reg_data.len = 3;
	
	//if (send_packet(payload, len) != 1) {
	ansi_data = read_ansiSerial(fd, reg_data); 
	if(ansi_data.len == 0){
		if (verbose)printf("checksum error...\n");
		reg_data.len = 0;
		return reg_data;
	}
	if (ansi_data.data[6] != 0) {
		if (verbose)printf("response error...\n");
		reg_data.len = 0;
		return reg_data;
	}

	data_len = ansi_data.data[7] << 8 | ansi_data.data[8];
	//	printf("data len: %d\n",data_len);
	if ((ansi_data.data[2] & 0x80) == 0x80)
	{ //multi packet data
	//		printf("multi packet data..\n");
		packet_nbr = ansi_data.data[3];
		//		printf("packet: %d \n",packet_nbr);
		if ((ansi_data.data[2] & 0x40) == 0x40)
		{//first packet
			no_of_bytes = ansi_data.data[5];
			if (verbose)printf ("no of bytes: %d\n", no_of_bytes);
			for (x = 0; x < (no_of_bytes - 3); x++)
			{ //load packet data to reg_data.data
				reg_data.data[x] = ansi_data.data[x + 9];
				if (verbose)printf ("%02X ", reg_data.data[x]);
				if (col_ctr++ > 14)
				{
					if (verbose)printf ("\n");
					col_ctr = 0;
				}
			}
			if (verbose)printf ("\n");
			col_ctr = 0;			
			data_seq = x;		
			//delay_ms(50);
		}
		
		while (packet_nbr != 0)
		{
			//memcpy(ansi_data, read_data(), packet_len);//receive data from meter
			ansi_data = read_serial (fd);
			packet_nbr = ansi_data.data[3];
			//			printf("packet: %d \n",packet_nbr);			
			if (verify_chksum (ansi_data.data, ansi_data.len) == 1)
			{			
				send_ack(fd);
				no_of_bytes = ansi_data.data[5];
				if (verbose)printf ("no of bytes: %d\n", no_of_bytes);
				if (packet_nbr == 0)
				{
					for (x = 0; x < (no_of_bytes); x++)
					{ //load packet data to reg_data.data
						reg_data.data[x + data_seq] = ansi_data.data[x + 6];
						if (verbose)printf ("%02X ", reg_data.data[x + data_seq]);
						if (col_ctr++ > 14)
						{
							if (verbose)printf ("\n");
							col_ctr = 0;
						}						
					}
					if (verbose)printf ("\n");
					col_ctr = 0;					
				}
				else
				{
					for (x = 0; x < no_of_bytes; x++)
					{ //load packet data to reg_data.data
						reg_data.data[x + data_seq] = ansi_data.data[x + 6];
						if (verbose)printf ("%02X ", reg_data.data[x + data_seq]);
						if (col_ctr++ > 14)
						{
							if (verbose)printf ("\n");
							col_ctr = 0;
						}						
					}
					if (verbose)printf ("\n");
					col_ctr = 0;	
				}
				data_seq = data_seq + x;
				//send_ack();
				//delay_ms(250);
			}
			else
			{
				send_ack (fd);
				delay_ms (50);
				//printf("checksum error\n");
			}			
		}	
		if (verbose)printf ("\n");
	}
	else
	{
		//printf("single packet data..\n");	
		no_of_bytes = ansi_data.data[5];
		for (x = 0; x < data_len; x++)
		{ //load packet data to reg_data.data
			reg_data.data[x] = ansi_data.data[x + 9];
			if (verbose)printf ("%02X ", reg_data.data[x]);
			if (col_ctr++ > 14)
			{
				if (verbose)printf ("\n");
				col_ctr = 0;
			}						
		}
		if (verbose)printf ("\n");
		col_ctr = 0;	
		data_seq = x;
		send_ack (fd);		
		//delay_ms(5);		
	}	
	//	printf("Total bytes read: %d\n",data_seq);
	reg_data.len = data_seq;
	return reg_data;
}

serial_packet read_ansiRegisterOffsetCount(int fd, unsigned char table_type, unsigned char table_id, unsigned char offset, unsigned char count)
{
	FILE *fp;
	serial_packet input;
	serial_packet reg_data;
	serial_packet ansi_data;
	unsigned char payload[40];
	char len;
	short int loop, x;
	unsigned char no_of_bytes = 0;
	unsigned char packet_nbr = 0;
	short int data_seq = 0;
	char col_ctr = 0;
	int data_len = 0;
	char strVar[50];
	
	int Offset = offset;
	
	//read register
	if (verbose)printf("\nread register.\n");
	input.data[0] = 0x3F;
	input.data[1] = table_type;
	input.data[2] = table_id;
	input.data[3] = (unsigned char)(Offset >> 16) & 0xFF;
	input.data[4] = (unsigned char)(Offset >> 8) & 0xFF;
	input.data[5] = (unsigned char)Offset & 0xFF;
	input.data[6] = 0;
	input.data[7] = count;
	input.len = 8;
	
	for (loop = 0;loop < 10;loop++)
	{
		ansi_data = read_ansiSerial(fd, input); 
		if (ansi_data.len == 0) {
			if (verbose)printf("checksum error...\n");
			reg_data.len = 0;
			return reg_data;
		}
		if (ansi_data.data[6] != 0) {
			if (verbose)printf("response error...\n");
			reg_data.len = 0;
			return reg_data;
		}
		
		data_len = ansi_data.data[7] << 8 | ansi_data.data[8];		
		no_of_bytes = ansi_data.data[5];
		
		//send_ack(fd);
		for (x = 0; x < data_len; x++)
		{ //load packet data to reg_data.data
			reg_data.data[data_seq + x] = ansi_data.data[x + 9];
			if (verbose)printf("%02X ", reg_data.data[data_seq + x]);
			if (col_ctr++ > 14)
			{
				if (verbose)printf("\n");
				col_ctr = 0;
			}						
		}
		if (verbose)printf("\n");
		col_ctr = 0;	
		data_seq += data_len;
		//if (data_len == count)
		if (data_len == count)	
		{
			//send_ack(fd);
			Offset = count*(loop + 1);
			input.data[0] = 0x3F;
			input.data[1] = table_type;
			input.data[2] = table_id;
			input.data[3] = (unsigned char)(Offset >> 16) & 0xFF;
			input.data[4] = (unsigned char)(Offset >> 8) & 0xFF;
			input.data[5] = (unsigned char)Offset & 0xFF;
			input.data[6] = 0;
			input.data[7] = count;
			input.len = 8;		
		}
		else
		{
			break;
		}		
	}		
	//	printf("Total bytes read: %d\n",data_seq);
	reg_data.len = data_seq;
	return reg_data;
}

char* ansi_response_code (int resp_code)
{
	static char strVar[50];
	
	switch (resp_code)
	{
	case 1:
		sprintf (strVar, "Error: %02d: Service Request Rejected", resp_code);
		break;
	case 2:
		sprintf (strVar, "Error: %02d: Service Not Supported", resp_code);
		break;
	case 3:
		sprintf (strVar, "Error: %02d: Insuficient Security Clearance", resp_code);
		break;
	case 4:
		sprintf (strVar, "Error: %02d: Operation Not Possible", resp_code);
		break;
	case 5:
		sprintf (strVar, "Error: %02d: Inappropriate Action Requested", resp_code);
		break;
	case 6:
		sprintf (strVar, "Error: %02d: Device Busy", resp_code);
		break;
	case 7:
		sprintf (strVar, "Error: %02d: Data Not Ready", resp_code);
		break;
	case 8:
		sprintf (strVar, "Error: %02d: Data Locked", resp_code);
		break;
	case 9:
		sprintf (strVar, "Error: %02d: Renegotiate Request", resp_code);
		break;
	case 10:
		sprintf (strVar, "Error: %02d: Invalid Service Sequence State", resp_code);
		break;
	default:
		sprintf (strVar, "Error: %02d: Operation Not Possible", resp_code);
	
				
	}
	return strVar;
}
//**ansi routines

