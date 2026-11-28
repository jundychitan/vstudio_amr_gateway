#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <string.h>
#include <stdint.h>
#include "posix_serial.h"
#include <ctype.h>
#include <time.h>
#include "chksum.h"
#include "myStrings.h"
#include <math.h>
#include <libconfig.h>
#include <stdbool.h>
#include "runtime_paths.h"

//include files for http post
#include <sys/socket.h> // socket, connect
#include <sys/errno.h>
#include <netinet/in.h> // struct sockaddr_in, struct sockaddr 
#include <netdb.h> // struct hostent, gethostbyname
#include <signal.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <fcntl.h>

//additional serial port control
#include <termios.h>
//used in bcd to decimal conversion
#include <assert.h>

#define iec_data_len 102400
#define default_serial_wait_timeout 1500
#define default_serial_read_timeout 150

#define default_remote_ipAddr "192.168.1.82"
#define default_remote_port 4001
#define default_serial_port "/dev/ttyS2"
#define default_baudrate 9600

#define error_log_dir (amr_runtime_paths.error_log_directory)
//#define default_log_dir "/var/txtalert"
//#define default_displaylog_dir "/var/txtalert/live_meter"
#define default_log_dir "/tmp/amr"
#define default_displaylog_dir (amr_runtime_paths.display_log_directory)
#define default_app_dir (amr_runtime_paths.app_directory)
#define default_config_file "elite440.cfg"
#define default_config_dir (amr_runtime_paths.config_directory)
#define default_can_dir (amr_runtime_paths.scripts_directory)

//s4e load profile
#define nbr_of_blocks_to_read 21
#define default_lp_bin_dir "/var/txtalert/bin"
#define default_hist_bin_dir "/var/txtalert/bin"
#define default_lp_report_dir "/var/txtalert/lp"
#define default_hist_report_dir "/var/txtalert/hist"

//modbus defaults
#define default_V1LN 0x03E7
#define default_V2LN 0x03E9
#define default_V3LN 0x03EB
#define default_IL1 0x03F3
#define default_IL2 0x03F5
#define default_IL3 0x03F7
#define default_WATT_TOTAL 0x03F9
#define default_VAR_TOTAL 0x03FB
#define default_VA_TOTAL 0x03FD
#define default_PF_TOTAL 0x03FF
#define default_FREQ 0x0401
#define default_WH_REC 0x05DB 
#define default_WH_DEL 0x05DD   
#define default_WH_NET 0x05DF 
#define default_WH_TOTAL 0x05E1 
#define default_VARH_POS 0x05E3 
#define default_VARH_NEG 0x05E5 
#define default_VARH_NET 0x05E7 
#define default_VARH_TOTAL 0x05E9 
#define default_VAH_POS 0x0518 
#define default_VAH_NEG 0x051C 
#define default_VAH_NET 0x0520 
#define default_VAH_TOTAL 0x0520 
#define default_modbus_data_offset 0
#define default_modbus_func_code 3
#define default_modbus_address_offset 1
#define default_VPHA_A 9014
#define default_VPHA_B 9016
#define default_VPHA_C 9018

//zmd402 defaults
#define zmd_default_lp "P.01"
#define defaultOBIS_METER_ID "C.1.0"
#define defaultOBIS_DATE "0.9.2"
#define defaultOBIS_TIME "0.9.1"
#define defaultOBIS_V1 "32.7.0"
#define defaultOBIS_V2 "52.7.0"
#define defaultOBIS_V3 "72.7.0"
#define defaultOBIS_I1 "31.7.0"
#define defaultOBIS_I2 "51.7.0"
#define defaultOBIS_I3 "71.7.0"
#define defaultOBIS_WH_REC "1.8.0"
#define defaultOBIS_WH_DEL "2.8.0"
#define defaultOBIS_VARH_POS "3.8.0"
#define defaultOBIS_VARH_NEG "4.8.0"
#define defaultOBIS_MAX_REC_KW_DMD "1.6.0"
#define defaultOBIS_MAX_DEL_KW_DMD "2.6.0"
#define defaultOBIS_MAX_POS_KAVR_DMD "3.6.0"
#define defaultOBIS_MAX_NEG_KVAR_DMD "4.6.0"
#define defaultOBIS_V_PH_ANGLE_A "81.7.0"
#define defaultOBIS_V_PH_ANGLE_B "81.7.1"
#define defaultOBIS_V_PH_ANGLE_C "81.7.2"
#define defaultOBIS_I_PH_ANGLE_A "81.7.4"
#define defaultOBIS_I_PH_ANGLE_B "81.7.5"
#define defaultOBIS_I_PH_ANGLE_C "81.7.6"

//s4x defaults
#define DEL_KWH_idx 0
#define REC_KWH_idx 1
#define TOTAL_KWH_idx 2
#define POS_KVARH_idx 7
#define NEG_KVARH_idx 8
#define TOTAL_KVARH_idx 9
#define DEL_KVAH_idx 14
#define REC_KVAH_idx 15
#define TOTAL_KVAH_idx 16
#define NI_FMAT1 6
#define NI_FMAT2 4
//#define NBR_SUMMATIONS 35
//#define NBR_DEMANDS 16
#define DEMAND_RCD_LEN 36
#define S4X_ENERGY_DEMAND_MULTIPLIER 1/1000000

//MK6 defaults
#define LOAD_SURVEY1 0x0305
#define LOAD_SURVEY2 0x0325
#define SAG_SWELL 0x0135


int verbose = 1;
short seq_no = 6;

typedef struct
{
	char lp_col[50][100];
	int count;
	
}LP_STRING;

typedef struct
{
	float k_factor;
	float demand_k_factor;
	int scale_factor;
	bool data_ok;
}S4E_FACTOR;

typedef struct
{
	int nbr_demand_reset;
	double rec_kwh;
	double del_kwh;
	double total_kwh;
	double net_kwh;
	double pos_kvarh;
	double neg_kvarh;
	double total_kvarh;
	double net_kvarh;
	double kvah;
	float cum_kw;
	float cont_cum_kw;
	float max_demand1;
	char max_demand1_time[20];
	float max_demand2;
	char max_demand2_time[20];
	float max_demand3;
	char max_demand3_time[20];
	float max_demand4;
	char max_demand4_time[20];
	float max_demand5;
	char max_demand5_time[20];	
	bool data_ok;
}ENERGY_DEMAND;

typedef struct
{
	bool DATA_ORDER;
	unsigned char CHAR_FORMAT;
	unsigned char MODEL_SELECT;
	
	unsigned char TM_FORMAT;
	unsigned char DATA_ACCESS_METHOD;
	bool ID_FORM;
	unsigned char INT_FORMAT;
	
	unsigned char NI_FORMAT1;
	unsigned char NI_FORMAT2;
	
	unsigned char NAMEPLATE_TYPE;
	unsigned char DEFAULT_SET_USED;
	unsigned char MAX_PROC_PARM_LENGTH;
	unsigned char MAX_RESP_DATA_LEN;
	unsigned char STD_VERSION_NO;
	unsigned char STD_REVISION_NO;	
	unsigned char DIM_STD_TBLS_USED;
	unsigned char DIM_MFG_TBLS_USED;
	unsigned char DIM_STD_PROC_USED;
	unsigned char DIM_MFG_PROC_USED;
	unsigned char DIM_MFG_STATUS_USED;
	unsigned char NBR_PENDING;	
}GEN_CONFIG_TBL;

typedef struct
{
	bool PF_EXCLUDE_FLAG;
	bool RESET_EXCLUDE_FLAG;
	bool BLOCK_DEMAND_FLAG;
	bool SLIDING_DEMAND_FLAG;
	bool THERMAL_DEMAND_FLAG;
	bool SET1_PRESENT_FLAG;
	bool SET2_PRESENT_FLAG;
	unsigned char NBR_UOM_ENTRIES;
	unsigned char NBR_DEMAND_CTRL_ENTRIES;
	unsigned char DATA_CTRL_LENGTH;
	unsigned char NBR_DATA_CTRL_ENTRIES;
	unsigned char NBR_CONSTANTS_ENTRIES;
	unsigned char CONSTANTS_SELECTOR;
	unsigned char NBR_SOURCES;
}DEMAND_CONTROL_TBL;

typedef struct
{
	bool SEASON_INFO_FIELD_FLAG;
	bool DATE_TIME_FIELD_FLAG;
	bool DEMAND_RESET_CTR_FLAG;
	bool DEMAND_RESET_LOCK_FLAG;
	bool CUM_DEMAND_FLAG;
	bool CONT_CUM_DEMAND_FLAG;
	bool TIME_REMAINING_FLAG;
	bool SELF_READ_INHIBIT_OVERFLOW_FLAG;
	bool SELF_READ_SEQ_NBR_FLAG;
	bool DAILY_SELF_READ_FLAG;
	bool WEEKLY_SELF_READ_FLAG;
	char SELF_READ_DEMAND_RESET;
	unsigned char  NBR_SELF_READS;
	unsigned char NBR_SUMMATIONS;
	unsigned char NBR_DEMANDS;
	unsigned char NBR_COIN_VALUES; 
	unsigned char NBR_OCCUR;
	unsigned char NBR_TIERS;
	unsigned char NBR_PRESENT_DEMANDS;
	unsigned char NBR_PRESENT_VALUES;
}ACT_REGS_TBL;

typedef struct
{
	unsigned char data[iec_data_len];
	int len;
}serial_packet;

typedef struct
{
	float vrms_a;
	float vrms_b;
	float vrms_c;
	float irms_a;
	float irms_b;
	float irms_c;
	float w;
	float va;
	float pf;
	float freq;
	float wh;
	char s_n[20];
	bool data_ok;
}asic_data;

typedef struct
{
	unsigned int no_of_intervals_set1;
	unsigned int nbr_valid_int;
	unsigned int per_interval_len;
	unsigned char maximum_interval_time_set1;
	int lp_block_len;
	unsigned char no_of_channels_set1;
	unsigned char no_of_bytes_perCh;
	unsigned char date_len;
	unsigned char end_readings_len;
}lp_variables;

typedef struct
{
	char serial_number[30];
	char company_number[30];
	char modem_time[30];
	char meter_time[30];
}lp_variables2;

typedef struct
{
	char clock_calendar[20];
	char day_of_week;
	bool dst_flag;
	bool gmt_flag;
	bool tm_zn_applied_flag;
	bool dst_applied_flag;
	bool dst_supported_flag;
}CLOCK_TBL;
	
extern char meter_ok;
extern int verbose;
char METER_MODE; //0=demand only, 1=demand/lp, 2=tou, 3=demand/lp/tou
char serial_port[30];
int baudrate;
int baudrate2;
int serial_read_timeout, serial_wait_timeout;
int multiplex;
int modbusRelayAddr;
int useTcpSerial;
int enableParity;
int sevenDataBit;
int modbus_dev_addr;

void sigpipe_handler();
unsigned char hex_decode(const char *in);
static inline int bcd_decimal(uint8_t hex);
float i3eToFloat(serial_packet md, int offset);
double  i3eToDouble(serial_packet md, int offset);
float i3eToFloatSwap(serial_packet md, int offset);
char *extract_filename(char* line);
char* get_time(void);
char* get_ftime(void);
char *trim(char *s);
void delay_ms(short int ms);
void error(const char *msg, char* loc);
//**generic tcp routines**
int connect_TCP(char* remote_ipaddr, uint16_t mbus_port, int timeout);
void disconnect_TCP(int sockfd);
//**generic tcp**
//**generic serial comms routine
void send_serial(int fd, unsigned char *data, short int len);
serial_packet read_serial(int fd);
serial_packet read_serial2 (int fd, char stopChar);
void tcp_serialClose (int fd);
serial_packet read_cliSerial(int fd, char stopChar);	
//**generic serial**
//**modbus rtu specific routines**
unsigned char *assemble_modbusPacket(char len, unsigned char *payload);
char verify_modbusChksum(serial_packet md);
serial_packet read_modbusPacket(int fd);
void send_modbusPacket(int fd, unsigned char *payload, char len);
serial_packet read_modbusSerial(int fd, unsigned char dev_addr, unsigned char function_code, unsigned short int reg_addr, char len, int modbus_address_offset);
serial_packet read_modbusSerial2 (int fd, unsigned char dev_addr, unsigned char function_code, unsigned short int reg_addr, char data1, char data2, int modbus_address_offset);
serial_packet read_modbusSerial3(int fd, unsigned char dev_addr, unsigned char function_code, unsigned short int data1, char data2, char data3, char data4, char data5, char data6, char data7, int modbus_address_offset);
serial_packet read_modbusTCP(int sockfd, unsigned char function_code, unsigned short int reg_addr, unsigned char len, int modbus_address_offset);
//**modbus rtu**
//**iec routines**
serial_packet read_iecSerial(int fd, char stopChar, bool getBcc);
static unsigned char getBcc(serial_packet data);
bool checkBcc(serial_packet data);
serial_packet read_iecTCP(int sockfd, unsigned char* meter_id);
serial_packet iec_identify(int fd, char* meter_id);
serial_packet iec_ackWrite(int fd, char mode);
serial_packet iec_ackWrite_B(int fd, int baudrate, char mode);
serial_packet iec_ackRead(int fd);
void iec_logoff(int fd);
serial_packet get_iecData(int fd, char* code, char * obis_code);
//**iec routines**
//**dlt465 routines
serial_packet read_dlt645TCP(int sockfd, unsigned char* iec_data);
serial_packet read_dlt645Serial(int fd, unsigned char* cmd_byte, unsigned char* reverse_serial, unsigned char byte_cnt,unsigned char type);
serial_packet remote_disconnectNC30(int fd, bool disconnect, unsigned char* reverse_serial);
//**dlt465 routines**
//**ansi routines**
serial_packet assemble_ansiPacket(serial_packet payload);
serial_packet read_ansiSerial(int fd, serial_packet payload);
serial_packet read_ansiSerialNAK (int fd, serial_packet payload);
serial_packet read_ansiRegister(int fd, unsigned char table_type, unsigned char table_id);
char* ansi_response_code (int resp_code);
//**ansi routines