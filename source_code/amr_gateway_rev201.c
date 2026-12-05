/*#define softRev "1.40"
Revision History

* Added Load Profile for Landis+Gyr S4e

#define softRev "1.41"
Revision History

* Added modbus protocol


#define softRev "1.42"

Revision History

* Added iec microstar c2000


#define softRev "1.43"

Revision History

* Added L+G ZMD402 IEC


# define softRev "1.44"

Revision History

* modified ZMD Load Profile 00:15:00 - 00:00:00(next day) from 00:00:00 - 23:45:00 


# define softRev "1.45"

Revision History

* revision no. to be included in data posted to server


# define softRev "1.46"

Revision History

* 1. use location.cfg to define location and override the one in defaults.cfg


# define softRev "1.47"

Revision History

* 1. increased memory allocation for iec_data_len from 16384 to 102400

# define softRev "1.48"

Revision History

* 1. added S4x

# define softRev "1.49"

Revision History

* 1. added S4x

# define softRev "1.50"

Revision History

* 1. optimized lp processing for zmd402

#define softRev "1.51"
#define build "13Sept 2018"

Revision History

* 1. added edmi mk10 atlas
* 2. added ch meter

#define softRev "1.52"
#define build "15Oct 2018"

Revision History

* 1. save copy of log file to /var/log for realtime readout from internal web server

#define softRev "1.53"
#define build "25Oct 2018"

Revision History

* 1. Added ABB Mbus meter
* 2. Alternete remote ip address can be included in place of modbus address in 3rd argument
* 3. added NC30 dlt645 protocol -- work in progress

#define softRev "1.54"
#define build "17 Dec 2018"

Revision History

* 1. Added i3eToDouble - 64bit precision ieee-754 double
* 2. Added MK6 CLI


#define softRev "1.55"
#define build "24 Jab 2019"

Revision History

* 1. Added modbus slave capability. To enable: create file "/projects/config_file/modbus_enabled"

#define softRev "1.56"
#define build "29 Jab 2019"

Revision History

* 1. Transferred location.cfg from /projects/amr/meter/ to /projects/config_file/"

#define softRev "1.57"
#define build "04 Feb 2019"

Revision History

* 1. Added code to control CAN multiplexer for RS485 optical port.


#define softRev "1.57"
#define build "18 Mar 2019"

Revision History

* 1. Revised default directory of display log to /var/txtalert/live_view


#define softRev "1.58"
#define build "19 Mar 2019"

Revision History

* 1. Add phase angle measurement for MK10

#define softRev "1.59"
#define build "21 Mar 2019"

Revision History

* 1. Modified microstar to be dual baudrate (RPV Supplied microstar to SM has 300/9600 dual baudrate)
* 2. Add Power measurement in microstar (although C2000 watt reading is invalid. Only valid with P2000)

#define softRev "1.60"
#define build "27 Mar 2019"

Revision History

* 1. serial read timeout can be customized in config file. if not present, it will use default

#define softRev "1.61"
#define build "29 Mar 2019"

Revision History

* 1. added phase angle

#define softRev "1.62"
#define build "07 May 2019"

Revision History

* 1. Added CLI protocol for MK6

#define softRev "1.63"
#define build "10 Jun 2019"

Revision History

* 1. Added Conzerv EM6436 protocol

#define softRev "1.64"
#define build "25 Jun 2019"

Revision History

* 1. Added SDM220 modbus meter
* 2. Combined tcp and serial comms for modbus and cli protocols.
	* a. default is serial. to change to tcp, declare in the config file: use_tcp_serial = 1
	

#define softRev "1.65"
#define build "04 Jul 2019"

Revision History

* 1. combined abb mbus serial and ethernet to protocol 15
	* a. default is serial. to change to tcp, declare in the config file: use_tcp_serial = 1
	

#define softRev "1.66"
#define build "26 Jul 2019"
Revision History

*	1. Fixed bug on i3edouble
	2. Add cli for mk10
	

#define softRev "1.67"
#define build "23 Aug 2019"

Revision History

*	1. Added NC30 Lora
	

#define softRev "1.67"
#define build "30 Aug 2019"

#define softRev "1.68"
#define build "13 Sept 2019"

	1. Added 7 databits in config file for microstar
		usage: seven_data_bit = 1

#define softRev "1.68"
#define build "16 Sept 2019"


#define softRev "1.68"
#define build "25 Sept 2019"

	1. added phase b and c for voltage and current reading for microstar
	


#define softRev "1.69"
#define build "09 Oct 2019"

	1. modified ZMD402 for 5 min LP
	2. modified MK10 to increment seq no when retrying

#define softRev "1.70"
#define build "18 Oct 2019"

	1. Adjusted LP end time from 1440 - 5 to 1440 -3

#define softRev "1.71"
#define build "06 Nov 2019"

	1. changed MK6 energy reading from wh to kwh

#define softRev "1.72"
#define build "08 Nov 2019"

	1. modified cli read. if there's 0x10 in the packet, skip it and on the next data byte, subtract it by 0x40
	   This will correct checksum errors in MK6 and MK10 CLI

#define softRev "1.73"
#define build "21 Nov 2019"

	1. MK10 and MK6 energy readings can be configured as wh or kwh by setting kwh_reading=1 or 0 in config file

#define softRev "1.73"
#define build "12 Dec 19"

	1. Correction on MK6 return data in format_cli_packet(). return the rectified data instead of the original.

#define softRev "1.74"
#define build "12 Feb 20"

	1. Correction of typo error on irms_b and irms_c for microstar


#define softRev "1.75"
#define build "09 Mar 20"

	1. corrected all power reading to KW and energy to KWH

#define softRev "1.76"
#define build "18 Jun 20"

	1. corrected NC30 dlt energy conversion by getting only the firs byte after subtraction by 0x33

#define softRev "1.77"
#define build "27 Jul 20"

	1. added max kw demand in microstar

#define softRev "1.78"
#define build "14 Aug 20"

	1. updated abb protocol to read single phase meter

#define softRev "1.79"
#define build "24 Aug 20"

	1. added mk29
	2. improved read_dlt645Serial routine to accommodate mk29

#define softRev "1.79A"
#define build "15 Sept 20"

	1. added mk29
	2. improved read_dlt645Serial routine to accommodate mk29

#define softRev "1.80"
#define build "22 Sept 20"

	1. added load profile for MK10A

#define softRev "1.81"
#define build "06 Oct 20"

	1. added EM 3490 meter used by 3 E-com

#define softRev "1.82"
#define build "11 Oct 20"

	1. updated ch meter serial number extract with option in config file
		sn_integer = 1 to convert the hex data to integer
		otherwise, the s/n is bcd representation of hext data
	2. still with ch meter, when the modbus register address = 0, it will ignore it (will not read)

#define softRev "1.83"
#define build "04 Nov 20"

	1. Added MK31 with hope rf. protocol=24
	
#define softRev "1.84"
#define build "16 Feb 21"

1. add option for kw and kwh for modbus protocol 18 and 20. just add for kw and kwh. default is 0 (w, wh)

#define softRev "1.85"
#define build "15 Mar 21"

	1. corrcted mk29 reading. energy is bcd from index 15,14,13,12 divided by 1000

#define softRev "1.86"
#define build "16 Mar 21"

	1. added microstar B2000 modbus from 2 Ecom
	2. kwh and kvarh by reading the first entry in load profile using IEC protocol


#define softRev "1.87"
#define build "14 May 21"

	1. corrected ch meter protocol when s/n = 0 error reading: put the error checking inside the "if (S_N > 0)" statement

#define softRev "1.88"
#define build "01 Jun 21"

	1. added modbus relay control. command: relay_modbus_address relay.cfg relay_addr command
		ex. turn on relay 5 of relay module with modbus address of 0x03
		3 relay.cfg 5 1
		
		command:	1 turn on 
					2 turn off
					3 toggle
					4 latch
					5 momentary on
					6 delay (not used)
					7 all relay on
					8 all relay off


#define softRev "1.89"
#define build "24 Sept 21"

	1. Increased buffer size of lp_extract_zmd402 sub routine
		strVar = 1025
		strVar2 = 256

#define softRev "1.90"
#define build "5 Nov 21"

	1. MK6 Genius LP and Sag&Swell
	2. MK7 Atlas LP and Sag&Swell (uses MK10 Atlas config file)

#define softRev "1.91"
#define build "16 Feb 22"

	1. add serial number in bacnet

#define softRev "1.92"
#define build "16 Mar 22"

	1. add MK32 cli #26

#define softRev "1.93"
#define build "12 Apr 22"

	1. finished MK6 LP

	
#define softRev "1.94"
#define build "22 Apr 22"

	1. added PM835 energy meter from CH Asia
	
#define softRev "1.95"
#define build "23 Aug 22"

	1. added Starlight EM6400 energy meter
	
#define softRev "1.96"
#define build "12 Dec 22"

	1. modfied RS485 switcher to use modbus relay instead of CAN
	syntax: ./amrgateway 1 kv2c_opti485.cfg modbus_address relay_no(base 0)

#define softRev "1.97"
#define build "24 May 23"

	1. Improved ZMD402 
	2. Need to include seven_data_bits = 1 and enable_parity = 1 in config file for ZMD

#define softRev "1.98"
#define build "08 Sept 23"

	1. Added del and rec kwh in MK6
	2. kwh total = kwh rec

#define softRev "1.99"
#define build "09 Oct 23"

	1. delivered enregy for MK6 is absolute value

#define softRev "2.00"
#define build "04 Jun 24"

	1. Exit on comms error for MK6 Protocol 19

#define softRev "2.10"
#define build "20 Aug 24"

	1. Added GE Multilin EP5500 Protocol 30
	2. Added hash checking 8/20/2024

#define softRev "2.20"
#define build "10 April 25"

	1. Added PQM II
	2. Only energy is active right now. All the rest is work in progress

#define softRev "2.30"
#define build "16 July 25"

	1. Added Wassion water meter
	2. Added i3eToDouble_v2 (serial_packet md, int offset) in comm_module.c
	3. i3eToDouble(serial_packet md, int offset) is giving different result
*/

#define softRev "2.31"
#define build "09 Sept 2026"

/*
	1. Siemens 7KT
*/

//#define NEW_VERSION
//#define USE_LIC

//License key
#define license_key_dir (amr_runtime_paths.license_directory)
#define hash_key "@irbusA380Airbus@380"

#define __USE_XOPEN
//#define _GNU_SOURCE
#include "comm_modules.h"
#include "runtime_paths.c"
#include "posix_serial.c"
#include "chksum.c"
#include "myStrings.c"
#include "comm_modules.c"
#include <ctype.h>
#include <sys/types.h>
#include <pwd.h>

#include <math.h>
#include <inttypes.h>

static bool format_ansi_time(char *out, size_t out_size,
                            const unsigned char *fields, bool with_seconds)
{
	struct tm value = {0};
	if (fields[0] > 99 || fields[1] < 1 || fields[1] > 12 ||
	    fields[2] < 1 || fields[2] > 31 || fields[3] > 23 ||
	    fields[4] > 59 || (with_seconds && fields[5] > 60))
	{
		if (out_size) out[0] = '\0';
		return false;
	}
	value.tm_year = fields[0] + 100;
	value.tm_mon = fields[1] - 1;
	value.tm_mday = fields[2];
	value.tm_hour = fields[3];
	value.tm_min = fields[4];
	value.tm_sec = with_seconds ? fields[5] : 0;
	if (strftime(out, out_size,
	             with_seconds ? "%Y-%m-%d %H:%M:%S" : "%Y-%m-%d %H:%M", &value) == 0)
	{
		if (out_size) out[0] = '\0';
		return false;
	}
	return true;
}

float get_actual_pf (float raw_4q_pf) {
	if (isnan (raw_4q_pf) || isinf (raw_4q_pf) || raw_4q_pf < -2.0f || raw_4q_pf > 2.0f) {
		return 0;
	}

	if (raw_4q_pf > 1.0f) {
		return 2.0f - raw_4q_pf;   // Quadrant 4 (Import, Leading)
	}
	if (raw_4q_pf < -1.0f) {
		return -2.0f - raw_4q_pf;  // Quadrant 3 (Export, Lagging)
	}

	return raw_4q_pf;              // Quadrant 1 (0 to +1) or Quadrant 2 (-1 to 0)
}

uint64_t bytes_to_uint64_be (const uint8_t bytes[8])
{
	uint64_t value = 0;
	int i;
	for (i = 0; i < 8; ++i) {
		value = (value << 8) | bytes[i];
	}

	return value;
}

//explicit prototype: strptime is XSI/POSIX and is not reliably exposed by <time.h>
//via the __USE_XOPEN hack above, so declare it directly to avoid an implicit
//declaration (and to guarantee the correct prototype is used by the compiler).
extern char *strptime(const char *s, const char *format, struct tm *tm);

 char *trimwhitespace (char *str)
{
	char *end;

	  // Trim leading space
	while (isspace ((unsigned char)*str)) str++;

	if (*str == 0)  // All spaces?
		return str;

		  // Trim trailing space
	end = str + strlen (str) - 1;
	while (end > str && isspace ((unsigned char)*end)) end--;

	  // Write new null terminator
	*(end + 1) = 0;

	return str;
}

bool check_license (char * license_key, char * code)
{
	char strVar[50];
	char strVar2[256];
	char macAddr[20];
	//char ipAddr[20];
	
	FILE *FP;
	char path[1035];
	
	char mac_path[AMR_PATH_CAPACITY];
	if (!amr_path_join(mac_path, sizeof(mac_path), default_config_dir, "devMacAddr"))
		return false;
	FP = fopen (mac_path, "r");
	if (FP == NULL) return false;
	macAddr[0] = '\0';
	while (fgets (strVar2, sizeof (strVar2), FP))
	{
		char *mac = trimwhitespace (strVar2);
		if (strlen(mac) >= sizeof(macAddr)) {
			fclose(FP);
			return false;
		}
		strcpy(macAddr, mac);
		//printf ("%s\n", macAddr);				
	}
	fclose (FP);
	
/*	strcpy (strVar, "/projects/config_file/devIpAddr");
	FP = fopen (strVar, "r");
	while (fgets (strVar2, sizeof (strVar2), FP))
	{
		sprintf (ipAddr, "%s", trimwhitespace (strVar2));
		//printf ("%s\n", macAddr);				
	}
	fclose (FP);
*/
	/* Open the command for reading. */
	if (snprintf(strVar, sizeof(strVar), "%s%s", code, macAddr) >= sizeof(strVar))
		return false;
	if (snprintf(strVar2, sizeof(strVar2), "echo -n '%s' | md5sum |awk '{print $1}' | tr -d '\n'", strVar) >= sizeof(strVar2))
		return false;
	FP = popen (strVar2, "r");
	if (FP == NULL) {
		printf ("Failed to run command\n");
		exit (1);
	}

	  /* Read the output a line at a time - output it. */
	while (fgets (path, sizeof (path), FP) != NULL) {
		if (strlen(path) >= sizeof(strVar)) {
			pclose(FP);
			return false;
		}
		strcpy(strVar, path);
	}
	//printf ("%s\n", strVar);
	pclose (FP);
	
	if (strcmp (license_key, strVar) != 0)
	{
		return 0;	
	}
	else
	{
		return 1;
	}
}

bool set_modbus_relay(int fd, int modbusAddress, int relayChannel, bool relayState)
{
	serial_packet packet_dataIn;
	int state;
	if (relayState)
	{
		state = 255;	
	}
	else
	{
		state = 0;
	}
	packet_dataIn = read_modbusSerial2(fd, modbusAddress, 5, relayChannel, state, 0, 0);
	if (packet_dataIn.len > 0)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

bool reset_modbus_relay(int fd, int modbusAddress)
{
	serial_packet md;
	unsigned char payload[8] = { 1, 3, 0, 0, 0, 2, 0, 0 };
	unsigned char* _payload;
	
	payload[0] = modbusAddress;		//modbus address
	payload[1] = 0x0F;				//function code
	payload[2] = 0;					//high byte register address
	payload[3] = 0;					//low byte register address
	payload[4] = 0;					//high byte data
	payload[5] = 0x08;				//low byte data;
	payload[6] = 1;
	payload[7] = 0;
	
	_payload = payload;
	send_modbusPacket(fd, _payload, 8);
	delay(500);
	md = read_modbusPacket(fd);
	if (md.len > 0)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

unsigned short crc16(unsigned char *ptr, int count)
{
	int  crc;
	char i;
	crc = 0;
	while (--count >= 0)
	{
		crc = crc ^ (int) *ptr++ << 8;
		i = 8;
		do
		{
			if (crc & 0x8000)
				crc = crc << 1 ^ 0x1021;
			else
				crc = crc << 1;
		} while (--i);
	}
	return (crc);
}

serial_packet format_cli_packet(serial_packet cli_raw)
{
	serial_packet cli_formatted;
	int x;
	int idx = 0;
	bool padded_char = false;
	
	for (x = 0; x < cli_raw.len; x++)
	{
		if (!(x == 0 && cli_raw.data[x] == 0xFF))
		{
			if (padded_char)
			{
				padded_char = false;
				cli_formatted.data[idx++] = cli_raw.data[x] - 0x40;
			}
			else if (cli_raw.data[x] == 0x10)
			{
				padded_char = true;
			}
			else
			{
				cli_formatted.data[idx++] = cli_raw.data[x];
			}
		}
	}
	cli_formatted.len = idx;
	
	for (x = 0; x < idx; x++)
	{
		printf ("%02X ", cli_formatted.data[x]);
	}
	printf ("\n");
	
	return cli_formatted;
}

serial_packet edmi_cli_single(int fd, char * meter_id, char command, int register_addr, bool MK6)
{
	serial_packet packet_dataIn, packet_dataIn_alt;
	serial_packet ret_packet, _ret_packet;
	int chksum_calc = 0;
	int chksum = 0;
	int meterId = atoi(meter_id);
	int i, j = 0;
	int x, z;
	bool alias = 0;
	bool data_ok = 0;
	
	for (z = 0; z < 5; z++)
	{
		i = 0;
		packet_dataIn.data[i++] = 0x02;
		packet_dataIn.data[i++] = 'E';
		packet_dataIn.data[i++] = (meterId >> 24) & 0xFF;
		packet_dataIn.data[i++] = (meterId >> 16) & 0xFF;
		packet_dataIn.data[i++] = (meterId >> 8) & 0xFF;
		packet_dataIn.data[i++] = meterId & 0xFF;
		if (MK6)
		{
			packet_dataIn.data[i++] = 0x01;
			packet_dataIn.data[i++] = 0x2b;
			packet_dataIn.data[i++] = 0x16;
			packet_dataIn.data[i++] = 0x68;
		}
		else
		{
			packet_dataIn.data[i++] = 0x42;
			packet_dataIn.data[i++] = 0xC0;
			packet_dataIn.data[i++] = 0x64;
			packet_dataIn.data[i++] = 0xE8;
		}
		packet_dataIn.data[i++] = 0x00;
		packet_dataIn.data[i++] = seq_no++ & 0xFF;
		packet_dataIn.data[i++] = command;		
		if (MK6)
		{
			packet_dataIn.data[i++] = (register_addr >> 24) & 0xFF;
			packet_dataIn.data[i++] = (register_addr >> 16) & 0xFF;
		}	
		packet_dataIn.data[i++] = (register_addr >> 8) & 0xFF;
		packet_dataIn.data[i++] = register_addr & 0xFF;
		
		//compute checksum here before formatting packet.
		chksum = crc16(packet_dataIn.data, i);
		packet_dataIn.data[i++] = (chksum >> 8) & 0xFF;
		packet_dataIn.data[i++] = (unsigned char) chksum & 0xFF;
		
		//replace data with 0x02, 0x03, 0x10, 0x11 to 0x10 0x40+data
		//start after the start character 0x02
		j = 0;
		packet_dataIn_alt.data[j++] = 0x02;
		for (x = 1; x < i; x++)
		{
			switch (packet_dataIn.data[x])
			{
			case 0x02:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];
				break;
			case 0x03:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
				break;
			case 0x10:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
				break;
			case 0x11:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
				break;
			case 0x13:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
				break;				
			default:
				packet_dataIn_alt.data[j++] = packet_dataIn.data[x];
			}
		}

		packet_dataIn_alt.data[j++] = 0x03;
		packet_dataIn_alt.len = j;

		if (useTcpSerial)
		{
			send_tcp(fd, packet_dataIn_alt.data, packet_dataIn_alt.len);
			//delay_ms(1500);
			_ret_packet = read_tcp(fd);
		}
		else
		{
			send_serial(fd, packet_dataIn_alt.data, packet_dataIn_alt.len);
			_ret_packet = read_serial2(fd, 0x03);
		}
		ret_packet = format_cli_packet(_ret_packet);
		if (ret_packet.len > 0)
		{
			for (x = 0; x < ret_packet.len - 3; x++)
			{
				packet_dataIn.data[x] = ret_packet.data[x];
			}
			packet_dataIn.len = x;
			chksum = crc16(packet_dataIn.data, packet_dataIn.len);
			chksum_calc = (ret_packet.data[ret_packet.len - 3] << 8) + (ret_packet.data[ret_packet.len - 2]);
			if (chksum == chksum_calc)
			{
				data_ok = 1;
				break;
			}
			else
			{
				//seq_no++;
				printf("Checksum error.. retrying packet.\n");
			}
		}
	}
	if (data_ok)
	{
		return ret_packet;
	}
	else
	{
		ret_packet.len = 0;
		return ret_packet;
	}
}

serial_packet edmi_cli_multi(int fd, char * meter_id, char command, int *register_addr, int reg_count, bool MK6)
{
	serial_packet packet_dataIn;
	serial_packet packet_dataIn_alt;
	serial_packet ret_packet;
	serial_packet _ret_packet;
	int chksum = 0;
	int chksum_calc = 0;
	int meterId = atoi(meter_id);
	int i, j = 0;
	int reg;
	int x, y;
	
	i = 0;
	packet_dataIn.data[i++] = 0x02;
	packet_dataIn.data[i++] = 'E';
	packet_dataIn.data[i++] = (meterId >> 24) & 0xFF;
	packet_dataIn.data[i++] = (meterId >> 16) & 0xFF;
	packet_dataIn.data[i++] = (meterId >> 8) & 0xFF;
	packet_dataIn.data[i++] = meterId & 0xFF;
	if (MK6)
	{
		packet_dataIn.data[i++] = 0x01;
		packet_dataIn.data[i++] = 0x2b;
		packet_dataIn.data[i++] = 0x16;
		packet_dataIn.data[i++] = 0x68;
	}
	else
	{
		packet_dataIn.data[i++] = 0x42;
		packet_dataIn.data[i++] = 0xC0;
		packet_dataIn.data[i++] = 0x64;
		packet_dataIn.data[i++] = 0xE8;
	}
	packet_dataIn.data[i++] = 0x00;
	packet_dataIn.data[i++] = seq_no++ & 0xFF;
	packet_dataIn.data[i++] = command;
	packet_dataIn.data[i++] = 0x00;
	packet_dataIn.data[i++] = 0x00;
	packet_dataIn.data[i++] = 0xFF;
	packet_dataIn.data[i++] = 0xF1; //Multiple Read, multiple error code	
	for (x = 0; x < reg_count; x++)
	{
		if (MK6)
		{
			packet_dataIn.data[i++] = (register_addr[x] >> 24) & 0xFF;
			packet_dataIn.data[i++] = (register_addr[x] >> 16) & 0xFF;
		}
		packet_dataIn.data[i++] = (register_addr[x] >> 8) & 0xFF;
		packet_dataIn.data[i++] = register_addr[x]  & 0xFF;
	}
	
	//compute checksum here before formatting packet.
	chksum = crc16 (packet_dataIn.data, i);
	packet_dataIn.data[i++] = (chksum >> 8) & 0xFF;
	packet_dataIn.data[i++] = (unsigned char) chksum & 0xFF;
	
	//replace data with 0x02, 0x03, 0x10, 0x11 to 0x10 0x40+data
	//start after the start character 0x02
	j = 0;
	packet_dataIn_alt.data[j++] = 0x02;
	for (x = 1; x < i; x++)
	{
		switch (packet_dataIn.data[x])
		{
		case 0x02:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];
			break;
		case 0x03:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
			break;
		case 0x10:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
			break;
		case 0x11:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
			break;
		case 0x13:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
			break;				
		default:
			packet_dataIn_alt.data[j++] = packet_dataIn.data[x];
		}
	}
	
	packet_dataIn_alt.data[j++] = 0x03;
	packet_dataIn_alt.len = j;

	if (useTcpSerial)
	{
		send_tcp (fd, packet_dataIn_alt.data, packet_dataIn_alt.len);
		delay_ms(500);
		_ret_packet = read_tcp(fd);
	}
	else
	{
		send_serial (fd, packet_dataIn_alt.data, packet_dataIn_alt.len);
		_ret_packet = read_serial2(fd, 0x03);
	}
	ret_packet = format_cli_packet(_ret_packet);
	if (ret_packet.len > 0)
	{
		chksum = crc16(ret_packet.data, ret_packet.len - 3);
		chksum_calc = (ret_packet.data[ret_packet.len - 3] << 8) + (ret_packet.data[ret_packet.len - 2]);
		if (chksum == chksum_calc)
		{
			return ret_packet;
		}
		else
		{
			ret_packet.len = 0;
			return ret_packet;
		}
	}
	else
	{
		ret_packet.len = 0;
		return ret_packet;
	}
}

serial_packet edmi_cli_read_file(int fd, char * meter_id, int register_addr[20], int reg_count, bool MK6)
{
	serial_packet packet_dataIn, packet_dataIn_alt;
	serial_packet ret_packet, _ret_packet;
	int chksum_calc = 0;
	int chksum = 0;
	int meterId = atoi(meter_id);
	int i = 0;
	int j = 0;
	int x = 0; 
	int z = 0;
	bool data_ok = 0;
	
	for (z = 0; z < 5; z++)
	{
		i = 0;
		packet_dataIn.data[i++] = 0x02;
		packet_dataIn.data[i++] = 'E';
		packet_dataIn.data[i++] = (meterId >> 24) & 0xFF;
		packet_dataIn.data[i++] = (meterId >> 16) & 0xFF;
		packet_dataIn.data[i++] = (meterId >> 8) & 0xFF;
		packet_dataIn.data[i++] = meterId & 0xFF;
		if (MK6)
		{
			packet_dataIn.data[i++] = 0x01;
			packet_dataIn.data[i++] = 0x2b;
			packet_dataIn.data[i++] = 0x16;
			packet_dataIn.data[i++] = 0x68;
		}
		else
		{
			packet_dataIn.data[i++] = 0x42;
			packet_dataIn.data[i++] = 0xC0;
			packet_dataIn.data[i++] = 0x64;
			packet_dataIn.data[i++] = 0xE8;
		}
		packet_dataIn.data[i++] = 0x00;
		packet_dataIn.data[i++] = seq_no++ & 0xFF;
				
		if (MK6)
		{
			packet_dataIn.data[i++] = 'F';
			packet_dataIn.data[i++] = 'R';
		}
		else
		{
			packet_dataIn.data[i++] = 'F'; //file access read command
		}
		
		
		for (x = 0; x < reg_count; x++)
		{
			packet_dataIn.data[i++] = (char)register_addr[x];
		}
	
		chksum = crc16(packet_dataIn.data, i);
		packet_dataIn.data[i++] = (chksum >> 8) & 0xFF;
		packet_dataIn.data[i++] = (unsigned char) chksum & 0xFF;
		
		//replace data with 0x02, 0x03, 0x10, 0x11 to 0x10 0x40+data
		//start after the start character 0x02
		j = 0;
		packet_dataIn_alt.data[j++] = 0x02;
		for (x = 1; x < i; x++)
		{
			switch (packet_dataIn.data[x])
			{
			case 0x02:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];
				break;
			case 0x03:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
				break;
			case 0x10:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
				break;
			case 0x11:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
				break;
			case 0x13:
				packet_dataIn_alt.data[j++] = 0x10;
				packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
				break;				
			default:
				packet_dataIn_alt.data[j++] = packet_dataIn.data[x];
			}
		}

		packet_dataIn_alt.data[j++] = 0x03;
		packet_dataIn_alt.len = j;
	
		if (useTcpSerial)
		{
			send_tcp(fd, packet_dataIn_alt.data, packet_dataIn_alt.len);
			//delay_ms(1500);
			_ret_packet = read_tcp(fd);
		}
		else
		{
			send_serial(fd, packet_dataIn_alt.data, packet_dataIn_alt.len);
			_ret_packet = read_serial2(fd, 0x03);
		}
		ret_packet = format_cli_packet(_ret_packet);
		if (ret_packet.len > 0)
		{
			for (x = 0; x < ret_packet.len - 3; x++)
			{
				packet_dataIn.data[x] = ret_packet.data[x];
			}
			packet_dataIn.len = x;
			chksum = crc16(packet_dataIn.data, packet_dataIn.len);
			chksum_calc = (ret_packet.data[ret_packet.len - 3] << 8) + (ret_packet.data[ret_packet.len - 2]);
			if (chksum == chksum_calc)
			{
				data_ok = 1;
				break;
			}
			else
			{
				//seq_no++;
				printf("Checksum error.. retrying packet.\n");
			}
		}
	}
	if (data_ok)
	{
		return ret_packet;
	}
	else
	{
		ret_packet.len = 0;
		return ret_packet;
	}	
}
			
bool edmi_cli_logon(int fd, char * meter_id, bool MK6)
{
	serial_packet packet_dataIn;
	serial_packet ret_packet;
	int chksum = 0;
	int meterId = atoi(meter_id);
	int i = 0;
	int x;
	
	packet_dataIn.data[i++] = 0x02;
	packet_dataIn.data[i++] = 'E';
	packet_dataIn.data[i++] = (meterId >> 24) & 0xFF;
	packet_dataIn.data[i++] = (meterId >> 16) & 0xFF;
	packet_dataIn.data[i++] = (meterId >> 8) & 0xFF;
	packet_dataIn.data[i++] = meterId & 0xFF;
	if (MK6)
	{
		packet_dataIn.data[i++] = 0x01;
		packet_dataIn.data[i++] = 0x2b;
		packet_dataIn.data[i++] = 0x16;
		packet_dataIn.data[i++] = 0x68;
	}
	else
	{
		packet_dataIn.data[i++] = 0x42;
		packet_dataIn.data[i++] = 0xC0;
		packet_dataIn.data[i++] = 0x64;
		packet_dataIn.data[i++] = 0xE8;
	}
	packet_dataIn.data[i++] = 0xFF;
	packet_dataIn.data[i++] = 0xFF;
	packet_dataIn.data[i++] = 'L';
	packet_dataIn.data[i++] = 'E';
	packet_dataIn.data[i++] = 'D';
	packet_dataIn.data[i++] = 'M';
	packet_dataIn.data[i++] = 'I';
	packet_dataIn.data[i++] = ',';
	packet_dataIn.data[i++] = 'I';
	packet_dataIn.data[i++] = 'M';
	packet_dataIn.data[i++] = 'D';
	packet_dataIn.data[i++] = 'E';
	packet_dataIn.data[i++] = 'I';
	packet_dataIn.data[i++] = 'M';
	packet_dataIn.data[i++] = 'D';
	packet_dataIn.data[i++] = 'E';
	packet_dataIn.data[i++] = 0x00;
	
	chksum = crc16(packet_dataIn.data, i);
	packet_dataIn.data[i++] = (chksum >> 8) & 0xFF;
	packet_dataIn.data[i++] = (unsigned char) chksum & 0xFF;
	packet_dataIn.data[i++] = 0x03;
	packet_dataIn.len = i;
	
	if (useTcpSerial)
	{
		send_tcp(fd, packet_dataIn.data, packet_dataIn.len);
		//delay_ms(1500);
		ret_packet = read_tcp(fd);
	}
	else
	{
		send_serial(fd, packet_dataIn.data, packet_dataIn.len);
		ret_packet = read_serial2(fd, 0x03);
	}

	if (ret_packet.len > 0 && (ret_packet.data[ret_packet.len - 4] = 0x06))
	{
		return true;
	}
	else
	{
		return false;
	}
}

void edmi_cli_logoff(int fd, char * meter_id, bool MK6)
{
	serial_packet packet_dataIn, packet_dataIn_alt;
	serial_packet ret_packet;
	int chksum = 0;
	int meterId = atoi(meter_id);
	int i, j;
	int x;
	
	i = 0;
	packet_dataIn.data[i++] = 0x02;
	packet_dataIn.data[i++] = 0x45;
	packet_dataIn.data[i++] = (meterId >> 24) & 0xFF;
	packet_dataIn.data[i++] = (meterId >> 16) & 0xFF;
	packet_dataIn.data[i++] = (meterId >> 8) & 0xFF;
	packet_dataIn.data[i++] = meterId & 0xFF;
	if (MK6)
	{
		packet_dataIn.data[i++] = 0x01;
		packet_dataIn.data[i++] = 0x2b;
		packet_dataIn.data[i++] = 0x16;
		packet_dataIn.data[i++] = 0x68;
		packet_dataIn.data[i++] = 0x00;
		packet_dataIn.data[i++] = seq_no & 0xFF;
		packet_dataIn.data[i++] = 'X';
	}
	else
	{
		packet_dataIn.data[i++] = 0x42;
		packet_dataIn.data[i++] = 0xC0;
		packet_dataIn.data[i++] = 0x64;
		packet_dataIn.data[i++] = 0xE8;
		packet_dataIn.data[i++] = 0xFF;
		packet_dataIn.data[i++] = 0xFF;
		packet_dataIn.data[i++] = 'X';
		packet_dataIn.data[i++] = 0x00;
		
	}
	
	seq_no++;
	chksum = crc16(packet_dataIn.data, i);
	packet_dataIn.data[i++] = (chksum >> 8) & 0xFF;
	packet_dataIn.data[i++] = (unsigned char) chksum & 0xFF;

	//replace data with 0x02, 0x03, 0x10, 0x11 to 0x10 0x40+data
	//start after the start character 0x02
	j = 0;
	packet_dataIn_alt.data[j++] = 0x02;
	for (x = 1; x < i; x++)
	{
		switch (packet_dataIn.data[x])
		{
		case 0x02:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];
			break;
		case 0x03:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
			break;
		case 0x10:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
			break;
		case 0x11:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
			break;
		case 0x13:
			packet_dataIn_alt.data[j++] = 0x10;
			packet_dataIn_alt.data[j++] = 0x40 + packet_dataIn.data[x];				
			break;				
		default:
			packet_dataIn_alt.data[j++] = packet_dataIn.data[x];
		}
	}
	//packet_dataIn_alt.data[j++] = (chksum >> 8) & 0xFF;
	//packet_dataIn_alt.data[j++] = (unsigned char) chksum & 0xFF;
	packet_dataIn_alt.data[j++] = 0x03;
	packet_dataIn_alt.len = j;
	
	if (useTcpSerial)
	{
		send_tcp (fd, packet_dataIn_alt.data, packet_dataIn_alt.len);
		//delay_ms(1500);
		ret_packet = read_tcp(fd);
	}
	else
	{
		send_serial (fd, packet_dataIn_alt.data, packet_dataIn_alt.len);
		ret_packet = read_serial2(fd, 0x03);
	}
}

serial_packet mbus_chksum(serial_packet Serial_Packet)
{
	int x = 0;
	int chksum = 0;
		
	for (x = 1; x < Serial_Packet.len - 2; x++)
	{
		chksum += Serial_Packet.data[x];	
	}
	
	Serial_Packet.data[Serial_Packet.len - 2] = (unsigned char)chksum & 0xFF;
	
	return Serial_Packet;
}

void set_ansi_dateTime(int fd, char* dateTime)
{
	serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	int x;
	char year[3], month[3], day[3], hour[3], min[3], sec[3];
	
	substring(year, dateTime, 2, 2);
	substring(month, dateTime, 5, 2);
	substring(day, dateTime, 8, 2);
	substring(hour, dateTime, 11, 2);
	substring(min, dateTime, 14, 2);
	substring(sec, dateTime, 17, 2);
	
	packet_dataIn.len = 0x11;
	packet_dataIn.data[0] = 0x40;
	packet_dataIn.data[1] = 0x00;
	packet_dataIn.data[2] = 0x07;
	packet_dataIn.data[3] = 0x00;
	packet_dataIn.data[4] = 0x0B;	//length of prcedure 10 packet
	packet_dataIn.data[5] = 0x0A;	
	packet_dataIn.data[6] = 0x00;	
	packet_dataIn.data[7] = 0x07;
	packet_dataIn.data[8] = 0x0F;	//SET_MASK_BFLD
	packet_dataIn.data[9] = atoi(year);	//year
	packet_dataIn.data[10] = atoi(month);	//month
	packet_dataIn.data[11] = atoi(day);	//day
	packet_dataIn.data[12] = atoi(hour);	//hour
	packet_dataIn.data[13] = atoi(min);	//min
	packet_dataIn.data[14] = atoi(sec);	//sec
	packet_dataIn.data[15] = 0x06;	//TIME_DATE_QUAL
	packet_dataIn.data[16] = 0x00;	//check byte		
	//check byte
	for (x = 0; x < packet_dataIn.data[4]; x++)
	{
		packet_dataIn.data[packet_dataIn.len - 1] += packet_dataIn.data[x + 5];
	}			
	packet_dataIn.data[packet_dataIn.len - 1] = ~(packet_dataIn.data[packet_dataIn.len - 1]) + 1;
	
	packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	//if ((packet_dataOut.len == 0) || (packet_dataOut.data[6] != 0))
	if (packet_dataOut.len == 0)		
	{
		serialClose(fd);
		exit(2);
	}
	
	if (packet_dataOut.data[6] != 0)		
	{
		printf("Failed to execute set time..");
	}
}

char* get_ansi_dateTime(int fd)
{
	static char dateTime[20];
	serial_packet packet_dataOut;
	packet_dataOut = read_ansiRegister(fd, 0, 52);
	if (packet_dataOut.len < 7 ||
	    !format_ansi_time(dateTime, sizeof(dateTime), packet_dataOut.data, true))
		return "";
	
	switch (packet_dataOut.data[6] & 7)
	{
	case 0:
		printf("Day of week: Sunday\n");
		break;
	case 1:
		printf("Day of week: Monday\n");		
		break;
	case 2:
		printf("Day of week: Tuesday\n");		
		break;
	case 3:
		printf("Day of week: Wednesday\n");		
		break;		
	case 4:
		printf("Day of week: Thursday\n");		
		break;
	case 5:
		printf("Day of week: Friday\n");		
		break;
	case 6:
		printf("Day of week: Saturday\n");		
		break;
	}
	
	if ((packet_dataOut.data[6] & 8) == 8)
	{
		printf("Meter time on DST\n");
	}
	if ((packet_dataOut.data[6] & 16) == 16)
	{
		printf("Meter time GMT\n");
	}
	if ((packet_dataOut.data[6] & 32) == 32)
	{
		printf("Meter time on TZ offset\n");
	}
	if ((packet_dataOut.data[6] & 64) == 64)
	{
		printf("DST applied\n");
	}
	return trim(dateTime);
}

CLOCK_TBL get_ansi_dateTime_s4x(int fd)
{
	static char dateTime[20];
	bool gmt_flag = false;
	bool tm_zn_applied_flag = false;
	time_t meter_time;
	serial_packet packet_dataOut;
	CLOCK_TBL clock_tbl;
	
	packet_dataOut = read_ansiRegister(fd, 0, 52);
	
	meter_time = packet_dataOut.data[3] << 24 | packet_dataOut.data[2] << 16 | packet_dataOut.data[1] << 8 | packet_dataOut.data[0];
	
	clock_tbl.day_of_week = packet_dataOut.data[4] & 7;
	switch (clock_tbl.day_of_week & 7)
	{
	case 0:
		printf("Day of week: Sunday\n");
		break;
	case 1:
		printf("Day of week: Monday\n");		
		break;
	case 2:
		printf("Day of week: Tuesday\n");		
		break;
	case 3:
		printf("Day of week: Wednesday\n");		
		break;		
	case 4:
		printf("Day of week: Thursday\n");		
		break;
	case 5:
		printf("Day of week: Friday\n");		
		break;
	case 6:
		printf("Day of week: Saturday\n");		
		break;
	}
	
	clock_tbl.dst_flag = (packet_dataOut.data[4] >> 3) & 1;
	if (clock_tbl.dst_flag == true)
	{
		printf("Meter time on DST\n");
	}
	clock_tbl.gmt_flag = (packet_dataOut.data[4] >> 4) & 1;
	if (clock_tbl.gmt_flag == true)
	{
		printf("Meter time GMT\n");
	}
	clock_tbl.tm_zn_applied_flag = (packet_dataOut.data[4] >> 5) & 1;
	if (clock_tbl.tm_zn_applied_flag == true)
	{
		printf("Meter time on TZ offset\n");
		tm_zn_applied_flag = true;
	}
	
	clock_tbl.dst_applied_flag = (packet_dataOut.data[4] >> 6) & 1;
	if (clock_tbl.dst_applied_flag == true)
	{
		printf("DST applied\n");
	}
	
	clock_tbl.dst_supported_flag = (packet_dataOut.data[4] >> 7) & 1;
	if (clock_tbl.dst_supported_flag == true)
	{
		printf("DST supported\n");
	}

	if (clock_tbl.gmt_flag == true)
	{
		if (clock_tbl.tm_zn_applied_flag == false)
		{
			strftime(dateTime, 30, "%Y-%m-%d %H:%M:%S", localtime(&meter_time));
		}
		else
		{
			strftime(dateTime, 30, "%Y-%m-%d %H:%M:%S", gmtime(&meter_time));
		}
		sprintf(clock_tbl.clock_calendar, "%s", dateTime);
	}
	
	return clock_tbl;
}

char* add_datetime(char* datetime, int interval_time)
{
	time_t timer;
	struct tm tm;
	static char _datetime[20];
	
	if (strptime(datetime, "%Y-%m-%d %H:%M:%S", &tm))
	{		
		timer = mktime(&tm) + (60 * interval_time);
		strftime(_datetime, 30, "%Y-%m-%d %H:%M:%S", localtime(&timer));
		return _datetime;
	}
	else
	{
		return "";
	}
}

char* sub_datetime(char* datetime, int interval_time)
{
	time_t timer;
	struct tm tm;
	static char _datetime[20];
	
	if (strptime(datetime, "%Y-%m-%d %H:%M:%S", &tm))
	{		
		timer = mktime(&tm) - (60 * interval_time);
		strftime(_datetime, 30, "%Y-%m-%d %H:%M:%S", localtime(&timer));
		return _datetime;
	}
	else
	{
		return "";
	}
}

char* _substring(char* str, int offset, int len)
{
	static char out_str[20];
	char in_str[50];
	
	substring(out_str, str, offset, len);
	return out_str;
}

char * convert_iec_time(char * iec_time)
{
	char YY[4], MM[3], DD[3], H[3], M[3], S[3];
	static char converted_time[20];
	if (strlen(iec_time) != 13) return "";
	
	strcpy(YY, _substring(iec_time, 0, 3));
	strcpy(MM, _substring(iec_time, 3, 2));
	strcpy(DD, _substring(iec_time, 5, 2));
	strcpy(H, _substring(iec_time, 7, 2));
	strcpy(M, _substring(iec_time, 9, 2));
	strcpy(S, _substring(iec_time, 11, 2));											
	sprintf(converted_time, "2%s-%s-%s %s:%s:%s", YY, MM, DD, H, M, S);	
	return converted_time;
}

char* revert_iec_time(char* datetime)
{
	struct tm tm = {0};
	char tmp_str[20];
	static char _datetime[20];
	
	if (strptime(datetime, "%Y-%m-%d %H:%M:%S", &tm))
	{
		if (strftime(tmp_str, sizeof(tmp_str), "%Y%m%d%H%M%S", &tm) == 0)
			return "";
		substring(_datetime, tmp_str, 1, strlen(tmp_str) - 1);
		return _datetime;
	}
	else
	{
		return "";
	}
}

//char *trimwhitespace(char *str)
//{
//	char *end;
//
//	  // Trim leading space
//	while (isspace((unsigned char)*str)) str++;
//
//	if (*str == 0)  // All spaces?
//		return str;
//
//		  // Trim trailing space
//	end = str + strlen(str) - 1;
//	while (end > str && isspace((unsigned char)*end)) end--;
//
//	  // Write new null terminator
//	*(end + 1) = 0;
//
//	return str;
//}

float i3eToFloat2(serial_packet i3edata, int index) {
	int sign = 0;
	float exponent = 0;
	unsigned short int mantissa = 0;
	float fraction = 0;
	int x = 0;
	unsigned char ieeeData[4];
	
	ieeeData[0] = 0;
	ieeeData[1] = i3edata.data[index + 2];
	ieeeData[2] = i3edata.data[index + 1];
	ieeeData[3] = i3edata.data[index];
	
	//printf("%X,%X,%X,%X\r\n",i3eData[3],i3eData[2],i3eData[1],i3eData[0]);
	if ((ieeeData[3] & 128) == 0) {
		sign = 1;
	}
	else {
		sign = -1;
	}
		
	exponent = pow(2, (ieeeData[1]) - 128);
	mantissa = (ieeeData[3] << 8 | ieeeData[2]) & 0x7FFF;
	
	//compute for the fractional part
	for (x = 0; x < 15; x++) {
		fraction += (float)((mantissa >> x) & 1)*pow(2, (-1)*(15 - x));
		//printf("%d,%f\r\n",(mantissa>>x)&1,pow(2,(-1)*(15-x)));
	}
	//printf("%d,%f,%f\r\n",sign,exponent,fraction);
	return (float)sign * (float)exponent * (1 + fraction);
}

char* extract_obis_out(serial_packet obis_data)
{
	int i, x = 0;
	static char obis_string[30];
	//STX and ETX
	for (i = 0; i < obis_data.len; i++)
	{
		if (obis_data.data[i] != 0x02)
		{
			if (obis_data.data[i] == 0x03)
			{
				obis_string[x] = 0;
				return obis_string;
			}
			if (!((obis_data.data[i] == '(') || (obis_data.data[i] == ')')))
			{
				if (obis_data.data[i] == '*')
				{
					obis_string[x] = 0;
					return obis_string;
				}
				else
				{
					obis_string[x++] = obis_data.data[i];
				}
			}
			
		}
	}
	return obis_string;
}

char* get_obis_string(char* obisStr, char* obisCode)
{
	char* str1;
	char* str2;
	char* start_pointer;
	char* end_pointer;
	int substr_len;
	static char returnStr[20];
	char* ptr;
	
	str1 = obisStr;
	str2 = obisCode;
	strcat(str2, "(");
	
	ptr = strstr(str1, str2);
	if (ptr != 0)
	{	
		start_pointer = ptr + strlen(str2);
		end_pointer = strchr(start_pointer, ')');
		substr_len = end_pointer - start_pointer;
		substring(returnStr, start_pointer, 0, substr_len);
		return returnStr;
	}
	else
	{
		return "ERROR";
	}
}

char* get_obis_aux_string(char* obisStr, char* obisCode)
{
	char* str1;
	char* str2;
	char* search_string;
	char* start_pointer;
	char* end_pointer;
	int substr_len, offset;
	static char returnStr[20];
	char tmp_str[20];
	char* ptr;
	
	str1 = obisStr;
	str2 = obisCode;
	strcat(str2, "(");
	ptr = strstr(str1, str2);
	if (ptr != 0)
	{
		search_string = ptr + strlen(str2);
		start_pointer = strchr(search_string, '(');
		end_pointer = strchr(search_string, 13);
		substr_len = end_pointer - start_pointer;
		offset = start_pointer - search_string;
		substring(tmp_str, search_string, offset, substr_len);
	
		start_pointer = strchr(tmp_str, '(');
		end_pointer = strchr(tmp_str, ')');
		substr_len = end_pointer - start_pointer;
		substring(returnStr, tmp_str, 1, substr_len - 1);
	
		return returnStr;
	}
	else
	{
		return "ERROR";
	}
}

char* replace_str(char* str, char* orig, char* rep)
{
	static char buffer[4096];
	char* p;

	if (!(p = strstr(str, orig)))return str; // Is 'orig' even in 'str'?
	strncpy(buffer, str, p - str); // Copy characters from 'str' start to 'orig' st$
	buffer[p - str] = '\0';
	sprintf(buffer + (p - str), "%s%s", rep, p + strlen(orig));
	return buffer;
}

void identify(int fd, char* meter_id, int meter_id_len, int nak)
{
	serial_packet packet_dataOut;
	serial_packet packet_dataIn;
	int i, y;
	
	if (meter_id_len == 1)
	{
		packet_dataIn.len = 1;
		packet_dataIn.data[0] = 0x20;
	}
	else
	{
		packet_dataIn.len = 0x15;
		y = 0;
		for (i = 0; i < packet_dataIn.len; i++)
		{
			if (i >= (packet_dataIn.len - meter_id_len))
			{
				packet_dataIn.data[i] = meter_id[y++];
			}
			else
			{
				packet_dataIn.data[i] = 0x20;
			}
		}
	}
	if (nak == 1)
	{
		packet_dataOut = read_ansiSerialNAK(fd, packet_dataIn);
	}
	else
	{		
		packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	}
	if (packet_dataOut.len == 0)
	{
		
		if (multiplex == 1)
		{
			delay(2000);
			fd = serialOpen(serial_port, 9600);
			reset_modbus_relay(fd, modbusRelayAddr);
		}
		
		printf("Identify Error..\n");
		serialClose(fd);
		exit(1);
	}
	if ((packet_dataOut.len > 0) && (packet_dataOut.data[6] != 0))
	{
		if (multiplex == 1)
		{
			delay(2000);
			fd = serialOpen(serial_port, 9600);
			reset_modbus_relay(fd, modbusRelayAddr);
		}
		
		printf("Identify Error...\n");
		serialClose(fd);
		exit(2);
	}
}

void login_name(int fd, char* ansi_usr, int ansi_usrIdx)
{
	serial_packet packet_dataOut;
	serial_packet packet_dataIn;
	int i, y;

	packet_dataIn.data[0] = 0x50;
	packet_dataIn.data[1] = 0x00;
	packet_dataIn.data[2] = (unsigned char)ansi_usrIdx;
	for (i = 0; i < 10; i++)
	{
		if (ansi_usr[i] != 0)
		{
			packet_dataIn.data[i + 3] = ansi_usr[i];
		}
		else
		{
			packet_dataIn.data[i + 3] = 0x20;	
		}			
	}
	packet_dataIn.len = 0x0D;
	packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	if ((packet_dataOut.len == 0) || (packet_dataOut.data[6] != 0))
	{
		serialClose(fd);
		exit(1);
	}
}

void login_password(int fd, char* ansi_pwd, int nak)
{
	serial_packet packet_dataOut;
	serial_packet packet_dataIn;
	int i, y;
	int pwd_len = 0;
	
	pwd_len = strlen(ansi_pwd);
	packet_dataIn.data[0] = 0x51;
	for (i = 0; i < pwd_len; i++)
	{
		packet_dataIn.data[i + 1] = ansi_pwd[i];			
	}
	packet_dataIn.len = pwd_len + 1;
	if (nak == 1)
	{
		packet_dataOut = read_ansiSerialNAK(fd, packet_dataIn);
	}
	else
	{
		packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	}		
	if ((packet_dataOut.len == 0) || (packet_dataOut.data[6] != 0))
	{
		serialClose(fd);
		exit(1);
	}
}

void login_password_bcd(int fd, char* ansi_pwd, int nak)
{
	serial_packet packet_dataOut;
	serial_packet packet_dataIn;
	int i, y;
	int pwd_len = 0;
	char strVar[20];
	char strVar2[20];
	int hex_pwd;
	
	packet_dataIn.len = 0x15;
	packet_dataIn.data[0] = 0x51;
	pwd_len = strlen(ansi_pwd);
	y = 1;
	for (i = 0; i < pwd_len; i += 2)
	{
		strVar2[0] = ansi_pwd[i];
		strVar2[1] = ansi_pwd[i + 1];
		strVar2[3] = 0;
		packet_dataIn.data[y++] = 0xFF & strtol(strVar2, NULL, 16);

	}	
	packet_dataIn.data[0] = 0x51;
	for (i = 11; i < 21; i++)
	{
		packet_dataIn.data[i] = 0x20;			
	}

	if (nak == 1)
	{
		packet_dataOut = read_ansiSerialNAK(fd, packet_dataIn);
	}
	else
	{
		packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	}		
	if ((packet_dataOut.len == 0) || (packet_dataOut.data[6] != 0))
	{
		serialClose(fd);
		exit(1);
	}
}

void negotiate(int fd)
{
	serial_packet packet_dataOut;
	serial_packet packet_dataIn;
	
	packet_dataIn.len = 0x04;
	packet_dataIn.data[0] = 0x60;	//negotiate request
	packet_dataIn.data[1] = 0x00;	//low byte packet size
	packet_dataIn.data[2] = 0x80;	//high byte packet size
	packet_dataIn.data[3] = 0x01;	//1 packet	
	packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	if (packet_dataOut.len == 0)
	{
		printf("Negotiate Error..\n");
		serialClose(fd);
		exit(1);
	}
	if ((packet_dataOut.len > 0) && (packet_dataOut.data[6] != 0))
	{
		printf("Negotiate Error...\n");
		serialClose(fd);
		exit(2);
	}
}

void logout(int fd)
{
	serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	//logout
	packet_dataIn.data[0] = 0x52;
	packet_dataIn.len = 0x01;
	packet_dataOut = read_ansiSerial(fd, packet_dataIn);	
	if ((packet_dataOut.len == 0) || (packet_dataOut.data[6] != 0))
	{
		serialClose(fd);
		exit(1);
	}
}

void disconnect(int fd)
{
	serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	//disconnect
	packet_dataIn.data[0] = 0x21;
	packet_dataIn.len = 0x01;
	packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	if ((packet_dataOut.len == 0) || (packet_dataOut.data[6] != 0))
	{
		serialClose(fd);
		exit(1);
	}
}

int nc30_disconnectRelay(int fd, int disconnect)
{
	serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	if (disconnect == 1)
	{
		packet_dataIn.len = 7;
		packet_dataIn.data[0] = 0x40;	
		packet_dataIn.data[1] = 0x08;	
		packet_dataIn.data[2] = 0x0B;	
		packet_dataIn.data[3] = 0x00;	
		packet_dataIn.data[4] = 0x01;	
		packet_dataIn.data[5] = 0x01;	
		packet_dataIn.data[6] = 0xFF;	
		packet_dataOut = read_ansiSerial(fd, packet_dataIn);
		if (packet_dataOut.len == 0) 
		{
			serialClose(fd);
			exit(2);
		}
		if (packet_dataOut.data[6] != 0)
		{
			return 1;
		}
		else
		{
			return 0;
		}
	}
	else
	{
		packet_dataIn.len = 7;
		packet_dataIn.data[0] = 0x40;	
		packet_dataIn.data[1] = 0x08;	
		packet_dataIn.data[2] = 0x0B;	
		packet_dataIn.data[3] = 0x00;	
		packet_dataIn.data[4] = 0x01;	
		packet_dataIn.data[5] = 0x00;	
		packet_dataIn.data[6] = 0x00;	
		packet_dataOut = read_ansiSerial(fd, packet_dataIn);
		if (packet_dataOut.len == 0) 
		{
			serialClose(fd);
			exit(2);
		}
		if (packet_dataOut.data[6] != 0)
		{
			return 1;
		}
		else
		{
			return 0;
		}
	}
}

double get_nc30Energy(int fd)
{
	serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	double wh_total = -1;
	unsigned long long U_DWord_high, U_DWord_low;
	int i;
	//read energy
	for (i = 0; i < 3; i++)
	{	
		packet_dataOut = read_ansiRegister(fd, 0x00, 0x17);
		if (packet_dataOut.len > 0)
		{		
			U_DWord_high = (packet_dataOut.data[0] << 8 | packet_dataOut.data[1]) & 0xFFFF;
			U_DWord_low = (packet_dataOut.data[2] << 24 | packet_dataOut.data[3] << 16 | packet_dataOut.data[4] << 8 | packet_dataOut.data[5]);
			wh_total = (double)(((U_DWord_high << 32) | (U_DWord_low & 0xFFFFFFFF)) & 0xFFFFFFFFFFFF) / 100;
			break;
		}
		else
		{
			delay_ms(1000);
		}
	}				
	return wh_total;
}

asic_data get_nc30Instantaneous(int fd)
{
	serial_packet packet_dataOut;
	asic_data inst_data;
	int i;
	
	inst_data.data_ok = 0;
	for (i = 0; i < 3; i++)
	{
		packet_dataOut = read_ansiRegister(fd, 0x08, 0x12);	
		if (packet_dataOut.len > 0)
		{		
			inst_data.vrms_a = (float)(packet_dataOut.data[3] << 24 | packet_dataOut.data[2] << 16 | packet_dataOut.data[1] << 8 | (packet_dataOut.data[0] & 0xFF)) / 1000;
			inst_data.irms_a = (float)(packet_dataOut.data[7] << 24 | packet_dataOut.data[6] << 16 | packet_dataOut.data[5] << 8 | (packet_dataOut.data[4] & 0xFF)) / 1000;
			inst_data.w = (float)(packet_dataOut.data[11] << 24 | packet_dataOut.data[10] << 16 | packet_dataOut.data[9] << 8 | (packet_dataOut.data[8] & 0xFF));
			inst_data.data_ok = 1;
			break;
		}
		else
		{
			delay_ms(1000);
		}
	}	
	return inst_data;		
}

int get_nc30RelayStatus(int fd)
{
	serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	int data;
	
	packet_dataIn.data[0] = 0x30;
	packet_dataIn.data[1] = 0x08;
	packet_dataIn.data[2] = 0x0B;
	packet_dataIn.len = 3;
	packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	
	if ((packet_dataOut.data[10] & 4) == 4)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

void wait_service(int fd)
{
	serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	//disconnect
	packet_dataIn.data[0] = 0x70;
	packet_dataIn.data[1] = 0x08;
	packet_dataIn.len = 0x02;
	packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	if ((packet_dataOut.len == 0) || (packet_dataOut.data[6] != 0))
	{
		serialClose(fd);
		exit(1);
	}
}

DEMAND_CONTROL_TBL get_demandControlTbl(int fd)
{
	serial_packet packet_dataOut;
	DEMAND_CONTROL_TBL demand_control_tbl;
	
	//read demand control table
	if (verbose)printf("get demand control table\n");
	packet_dataOut = read_ansiRegister(fd, 0, 11);
	demand_control_tbl.PF_EXCLUDE_FLAG = packet_dataOut.data[0] & 1;
	demand_control_tbl.RESET_EXCLUDE_FLAG = (packet_dataOut.data[0] >> 1) & 1;
	demand_control_tbl.BLOCK_DEMAND_FLAG = (packet_dataOut.data[0] >> 2) & 1;
	demand_control_tbl.SLIDING_DEMAND_FLAG = (packet_dataOut.data[0] >> 3) & 1;
	demand_control_tbl.THERMAL_DEMAND_FLAG = (packet_dataOut.data[0] >> 4) & 1;
	demand_control_tbl.SET1_PRESENT_FLAG = (packet_dataOut.data[0] >> 5) & 1;
	demand_control_tbl.SET2_PRESENT_FLAG = (packet_dataOut.data[0] >> 6) & 1;
	demand_control_tbl.NBR_UOM_ENTRIES = packet_dataOut.data[1];
	demand_control_tbl.NBR_DEMAND_CTRL_ENTRIES = packet_dataOut.data[2];
	demand_control_tbl.DATA_CTRL_LENGTH = packet_dataOut.data[3];
	demand_control_tbl.NBR_DATA_CTRL_ENTRIES = packet_dataOut.data[4];
	demand_control_tbl.NBR_CONSTANTS_ENTRIES = packet_dataOut.data[5];
	demand_control_tbl.CONSTANTS_SELECTOR = packet_dataOut.data[6];
	demand_control_tbl.NBR_SOURCES = packet_dataOut.data[7];
	return demand_control_tbl;
}

ACT_REGS_TBL get_actRegsTbl(int fd)
{
	serial_packet packet_dataOut;
	ACT_REGS_TBL act_regs_tbl;
	
	//read actual register limiting table
	packet_dataOut = read_ansiRegister(fd, 0, 21);
	act_regs_tbl.SEASON_INFO_FIELD_FLAG = packet_dataOut.data[0] & 1;
	act_regs_tbl.DATE_TIME_FIELD_FLAG = (packet_dataOut.data[0] >> 1) & 1;
	act_regs_tbl.DEMAND_RESET_CTR_FLAG = (packet_dataOut.data[0] >> 2) & 1;
	act_regs_tbl.DEMAND_RESET_LOCK_FLAG = (packet_dataOut.data[0] >> 3) & 1;
	act_regs_tbl.CUM_DEMAND_FLAG = (packet_dataOut.data[0] >> 4) & 1;
	act_regs_tbl.CONT_CUM_DEMAND_FLAG = (packet_dataOut.data[0] >> 5) & 1;
	act_regs_tbl.TIME_REMAINING_FLAG = (packet_dataOut.data[0] >> 6) & 1;

	act_regs_tbl.SELF_READ_INHIBIT_OVERFLOW_FLAG = packet_dataOut.data[1] & 1;
	act_regs_tbl.SELF_READ_SEQ_NBR_FLAG = (packet_dataOut.data[1] >> 1) & 1;
	act_regs_tbl.DAILY_SELF_READ_FLAG = (packet_dataOut.data[1] >> 2) & 1;
	act_regs_tbl.WEEKLY_SELF_READ_FLAG = (packet_dataOut.data[1] >> 3) & 1;
	act_regs_tbl.SELF_READ_DEMAND_RESET = (packet_dataOut.data[1] >> 4) & 3;
	
	act_regs_tbl.NBR_SELF_READS = packet_dataOut.data[2];
	act_regs_tbl.NBR_SUMMATIONS = packet_dataOut.data[3];
	act_regs_tbl.NBR_DEMANDS = packet_dataOut.data[4];
	act_regs_tbl.NBR_COIN_VALUES = packet_dataOut.data[5];
	act_regs_tbl.NBR_OCCUR = packet_dataOut.data[6];
	act_regs_tbl.NBR_TIERS = packet_dataOut.data[7];
	act_regs_tbl.NBR_PRESENT_DEMANDS = packet_dataOut.data[8];
	act_regs_tbl.NBR_PRESENT_VALUES = packet_dataOut.data[9];
	
	return act_regs_tbl;
}

asic_data get_s4eInstantaneous(int fd) 
{
	//serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	asic_data inst_data;
	int i;
	
	inst_data.data_ok = 0;
	for (i = 0; i < 3; i++)
	{
		packet_dataOut = read_ansiRegister(fd, 0x08, 0x08);
		if (packet_dataOut.len > 0)
		{
			inst_data.irms_a = i3eToFloat2(packet_dataOut, 3);
			inst_data.irms_b = i3eToFloat2(packet_dataOut, 6);
			inst_data.irms_c = i3eToFloat2(packet_dataOut, 9);
			inst_data.vrms_a = i3eToFloat2(packet_dataOut, 12);
			inst_data.vrms_b = i3eToFloat2(packet_dataOut, 15);
			inst_data.vrms_c = i3eToFloat2(packet_dataOut, 18);
			inst_data.pf = i3eToFloat2(packet_dataOut, 28);
			inst_data.va = i3eToFloat2(packet_dataOut, 34);
			inst_data.w = i3eToFloat2(packet_dataOut, 40);			
			inst_data.data_ok = 1;
			break;
		}
		else
		{
			delay_ms(1000);
		}
	}
	return inst_data;
}

asic_data get_kv2cInstantaneous(int fd)
{
	serial_packet packet_dataOut;
	asic_data inst_data;
	int int_data;
	int i;
	unsigned long long U_DWord_high, U_DWord_low;
	unsigned long scale_factor;
	int display_multiplier;
	long rawdata;
	
	inst_data.data_ok = 0;	
	for (i = 0; i < 3; i++)
	{
		//get scale factor
		packet_dataOut = read_ansiRegisterOffsetCount(fd, 0, 15, 0, 0x3F);
		if (packet_dataOut.len == 0) {
			inst_data.data_ok = 0;
			return inst_data;
		}
		U_DWord_low = packet_dataOut.data[2] << 16 | packet_dataOut.data[1] << 8 | packet_dataOut.data[0];
		U_DWord_high = packet_dataOut.data[5] << 16 | packet_dataOut.data[4] << 8 | packet_dataOut.data[3];
		scale_factor = U_DWord_high << 24 | U_DWord_low;
		printf("Scale Factor: %ld\n", scale_factor);
			
		//get multiplier
		packet_dataOut = read_ansiRegisterOffsetCount(fd, 8, 70, 0, 0x3F);
		if (packet_dataOut.len == 0) {
			inst_data.data_ok = 0;
			return inst_data;
		}
		display_multiplier = packet_dataOut.data[8] << 24 | packet_dataOut.data[7] << 16 | packet_dataOut.data[6] << 8 | packet_dataOut.data[5];
		printf("Multiplier: %d\n", display_multiplier);
		
		
		packet_dataOut = read_ansiRegisterOffsetCount(fd, 8, 0x6e, 0, 0x3F);
		if (packet_dataOut.len > 0)
		{
			i = 20;
			rawdata = packet_dataOut.data[i + 3] << 24 | packet_dataOut.data[i + 2] << 16 | packet_dataOut.data[i + 1] << 8 | packet_dataOut.data[i];
			inst_data.w = (rawdata*scale_factor*display_multiplier) / pow(10, 9);
			
			i = 118;
			rawdata = (packet_dataOut.data[i + 1] << 8 | packet_dataOut.data[i]) & 0xFFFF;
			inst_data.vrms_a = (float)rawdata / 10;
			
			i = 120;
			rawdata = (packet_dataOut.data[i + 1] << 8 | packet_dataOut.data[i]) & 0xFFFF;
			inst_data.vrms_b = (float)rawdata / 10;
			
			i = 122;
			rawdata = (packet_dataOut.data[i + 1] << 8 | packet_dataOut.data[i]) & 0xFFFF;
			inst_data.vrms_c = (float)rawdata / 10;
			
			i = 136;
			rawdata = (packet_dataOut.data[i + 1] << 8 | packet_dataOut.data[i]) & 0xFFFF;
			inst_data.irms_a = (float)rawdata / 10;
			
			i = 138;
			rawdata = (packet_dataOut.data[i + 1] << 8 | packet_dataOut.data[i]) & 0xFFFF;
			inst_data.irms_b = (float)rawdata / 10;
			
			i = 140;
			rawdata = (packet_dataOut.data[i + 1] << 8 | packet_dataOut.data[i]) & 0xFFFF;
			inst_data.irms_c = (float)rawdata / 10;
			
			i = 150;
			rawdata = packet_dataOut.data[i];
			inst_data.pf = (float)rawdata / 100;
			inst_data.data_ok = 1;	
			break;
		}
		else
		{
			delay_ms(1000);
		}
	}
	return inst_data;
	
}

S4E_FACTOR get_s4e_kFactor(int fd)
{
	serial_packet packet_dataOut;
	S4E_FACTOR s4e_factor;
	double  k_factor;
	char strVar[20];
	
	s4e_factor.data_ok = 1;
	//get meter factors
	if (verbose)printf("get meter factors\n");
	packet_dataOut = read_ansiRegister(fd, 8, 16);
	if (packet_dataOut.len == 0) {
		s4e_factor.data_ok = 0;
		return s4e_factor;
	}
	//result is Binary Coded Decimal
	sprintf(strVar, "%02X%02X%02X", packet_dataOut.data[2], packet_dataOut.data[1], packet_dataOut.data[0]);
	s4e_factor.k_factor = atof(strVar) / 1000;
	
	sprintf(strVar, "%02X%02X%02X", packet_dataOut.data[5], packet_dataOut.data[4], packet_dataOut.data[3]);
	s4e_factor.demand_k_factor = atof(strVar) / 1000;
	
	return s4e_factor;
}

float get_demand_interval(int fd)
{
	serial_packet packet_dataOut;
	float  demand_interval;
	char strVar[20];
	DEMAND_CONTROL_TBL demand_control_tbl;
	
	demand_control_tbl = get_demandControlTbl(fd);
	
	//DEMAND_CONTROL_TBL (Table 13)
	if (verbose)printf("get demand interval\n");
	packet_dataOut = read_ansiRegister(fd, 0, 13);
	if (packet_dataOut.len > 0)
	{
		if (demand_control_tbl.BLOCK_DEMAND_FLAG)
		{
			demand_interval = (float) 60 / packet_dataOut.data[0];
		}
	
		if (demand_control_tbl.SLIDING_DEMAND_FLAG)
		{
			demand_interval = (float) 60 / (packet_dataOut.data[0] * packet_dataOut.data[1]);
		}
		return demand_interval;
	}
	else
	{
		return 0;
	}	
}

ENERGY_DEMAND get_s4eEnergy(int fd) 
{
	serial_packet packet_dataOut;
	ENERGY_DEMAND energy_demand;
	S4E_FACTOR s4e_factor;
	double wh_total;
	unsigned long long U_DWord_high, U_DWord_low;
	char strVar[20];
	unsigned char idx = 0;
	float demand_interval;
	int int_demand;
	
	energy_demand.data_ok = 1;
	demand_interval = get_demand_interval(fd);
	if (demand_interval == 0) {
		energy_demand.data_ok = 0;
		return energy_demand;
	}
	s4e_factor = get_s4e_kFactor(fd);
	if (s4e_factor.data_ok == 0) {
		energy_demand.data_ok = 0;
		return energy_demand;
	}
	printf("K Factor %f\n", s4e_factor.k_factor);
	printf("demand K Factor %f\n", s4e_factor.demand_k_factor);
	printf("demand interval %f\n", demand_interval);
	
	wait_service(fd);
		
	packet_dataOut = read_ansiRegister(fd, 0, 23);
	if (packet_dataOut.len == 0) {
		energy_demand.data_ok = 0;
		return energy_demand;
	}
	//result is Binary Coded Decimal
	energy_demand.nbr_demand_reset = packet_dataOut.data[idx++];
	
	sprintf(strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
	energy_demand.rec_kwh = atof(strVar)*s4e_factor.k_factor / 1000;
	
	idx += 6;
	sprintf(strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
	energy_demand.del_kwh = atof(strVar)*s4e_factor.k_factor / 1000;
	
	idx += 6;
	sprintf(strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
	energy_demand.pos_kvarh = atof(strVar)*s4e_factor.k_factor / 1000;
	
	idx += 6;
	sprintf(strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
	energy_demand.neg_kvarh = atof(strVar)*s4e_factor.k_factor / 1000;
	
	idx += 6;
	sprintf(strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
	energy_demand.kvah = atof(strVar)*s4e_factor.k_factor / 1000;
	
	if (METER_MODE > 0)
	{
		idx += 6;
		if (!format_ansi_time(energy_demand.max_demand1_time, sizeof(energy_demand.max_demand1_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		idx += 5;
		if (!format_ansi_time(energy_demand.max_demand2_time, sizeof(energy_demand.max_demand2_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		idx += 5;
		if (!format_ansi_time(energy_demand.max_demand3_time, sizeof(energy_demand.max_demand3_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		idx += 5;
		if (!format_ansi_time(energy_demand.max_demand4_time, sizeof(energy_demand.max_demand4_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		idx += 5;
		if (!format_ansi_time(energy_demand.max_demand5_time, sizeof(energy_demand.max_demand5_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		idx += 5;
		sprintf(strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
		energy_demand.cum_kw = atof(strVar) * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 6;
		sprintf(strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
		energy_demand.cont_cum_kw = atof(strVar) * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 6;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		;
		energy_demand.max_demand1 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;

		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand2 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand3 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand4 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand5 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;
	}
	else
	{
		strcpy(energy_demand.max_demand1_time, "0000-00-00 00:00:00");
		strcpy(energy_demand.max_demand2_time, "0000-00-00 00:00:00");
		strcpy(energy_demand.max_demand3_time, "0000-00-00 00:00:00");
		strcpy(energy_demand.max_demand4_time, "0000-00-00 00:00:00");
		strcpy(energy_demand.max_demand5_time, "0000-00-00 00:00:00");
		
		idx += 6;
		sprintf(strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
		energy_demand.cum_kw = atof(strVar) * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 6;
		sprintf(strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
		energy_demand.cont_cum_kw = atof(strVar) * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 6;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		;
		energy_demand.max_demand1 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;

		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand2 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand3 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand4 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;
	
		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand5 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval / 1000;		
	}
	return energy_demand;
}

ENERGY_DEMAND get_s4xEnergy(int fd) 
{
	serial_packet packet_dataOut;
	ENERGY_DEMAND energy_demand;
	CLOCK_TBL clock_tbl;
	ACT_REGS_TBL act_regs_tbl;
	time_t demand_time;
	unsigned long long U_DWord_high, U_DWord_low;
	
	int register_idx;
	int demand_entry_offset;
	int del_kw_demand_time_offset;
	int del_kw_demand_offset;
	int rec_kw_demand_time_offset;
	int rec_kw_demand_offset;
	int del_kvar_demand_time_offset;
	int del_kvar_demand_offset;
	int rec_kvar_demand_time_offset;
	int rec_kvar_demand_offset;
	
	act_regs_tbl = get_actRegsTbl(fd);

	demand_entry_offset = (act_regs_tbl.NBR_SUMMATIONS * NI_FMAT1);
	del_kw_demand_time_offset = demand_entry_offset;
	del_kw_demand_offset = del_kw_demand_time_offset + 24;
	rec_kw_demand_time_offset = demand_entry_offset + DEMAND_RCD_LEN;
	rec_kw_demand_offset = rec_kw_demand_time_offset + 24;
	del_kvar_demand_time_offset = demand_entry_offset + (DEMAND_RCD_LEN * 3);
	del_kvar_demand_offset = del_kvar_demand_time_offset + 24;
	rec_kvar_demand_time_offset = demand_entry_offset + (DEMAND_RCD_LEN * 4);
	rec_kvar_demand_offset = rec_kvar_demand_time_offset + 24;
	
	energy_demand.data_ok = 1;
	
	clock_tbl = get_ansi_dateTime_s4x(fd);
	
	packet_dataOut = read_ansiRegister(fd, 0, 23);
	if (packet_dataOut.len == 0) {
		energy_demand.data_ok = 0;
		return energy_demand;
	}

	energy_demand.nbr_demand_reset = packet_dataOut.data[0];
	//energy
	register_idx = NI_FMAT1*REC_KWH_idx;
	U_DWord_high = (packet_dataOut.data[(register_idx) + 6] << 8 | packet_dataOut.data[(register_idx) + 5]) & 0xFFFF;
	U_DWord_low = (packet_dataOut.data[(register_idx) + 4] << 24 | packet_dataOut.data[(register_idx) + 3] << 16 | packet_dataOut.data[(register_idx) + 2] << 8 | packet_dataOut.data[(register_idx) + 1]) & 0xFFFFFFFF;
	energy_demand.rec_kwh = (double)(U_DWord_high << 32 | U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	register_idx = NI_FMAT1*DEL_KWH_idx;
	U_DWord_high = (packet_dataOut.data[(register_idx) + 6] << 8 | packet_dataOut.data[(register_idx) + 5]) & 0xFFFF;
	U_DWord_low = (packet_dataOut.data[(register_idx) + 4] << 24 | packet_dataOut.data[(register_idx) + 3] << 16 | packet_dataOut.data[(register_idx) + 2] << 8 | packet_dataOut.data[(register_idx) + 1]) & 0xFFFFFFFF;
	energy_demand.del_kwh = (double)(U_DWord_high << 32 | U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	register_idx = NI_FMAT1*TOTAL_KWH_idx;
	U_DWord_high = (packet_dataOut.data[(register_idx) + 6] << 8 | packet_dataOut.data[(register_idx) + 5]) & 0xFFFF;
	U_DWord_low = (packet_dataOut.data[(register_idx) + 4] << 24 | packet_dataOut.data[(register_idx) + 3] << 16 | packet_dataOut.data[(register_idx) + 2] << 8 | packet_dataOut.data[(register_idx) + 1]) & 0xFFFFFFFF;
	energy_demand.total_kwh = (double)(U_DWord_high << 32 | U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	register_idx = NI_FMAT1*POS_KVARH_idx;
	U_DWord_high = (packet_dataOut.data[(register_idx) + 6] << 8 | packet_dataOut.data[(register_idx) + 5]) & 0xFFFF;
	U_DWord_low = (packet_dataOut.data[(register_idx) + 4] << 24 | packet_dataOut.data[(register_idx) + 3] << 16 | packet_dataOut.data[(register_idx) + 2] << 8 | packet_dataOut.data[(register_idx) + 1]) & 0xFFFFFFFF;
	energy_demand.pos_kvarh = (double)(U_DWord_high << 32 | U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	register_idx = NI_FMAT1*NEG_KVARH_idx;
	U_DWord_high = (packet_dataOut.data[(register_idx) + 6] << 8 | packet_dataOut.data[(register_idx) + 5]) & 0xFFFF;
	U_DWord_low = (packet_dataOut.data[(register_idx) + 4] << 24 | packet_dataOut.data[(register_idx) + 3] << 16 | packet_dataOut.data[(register_idx) + 2] << 8 | packet_dataOut.data[(register_idx) + 1]) & 0xFFFFFFFF;
	energy_demand.neg_kvarh = (double)(U_DWord_high << 32 | U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	register_idx = NI_FMAT1*TOTAL_KVARH_idx;
	U_DWord_high = (packet_dataOut.data[(register_idx) + 6] << 8 | packet_dataOut.data[(register_idx) + 5]) & 0xFFFF;
	U_DWord_low = (packet_dataOut.data[(register_idx) + 4] << 24 | packet_dataOut.data[(register_idx) + 3] << 16 | packet_dataOut.data[(register_idx) + 2] << 8 | packet_dataOut.data[(register_idx) + 1]) & 0xFFFFFFFF;
	energy_demand.total_kvarh = (double)(U_DWord_high << 32 | U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	register_idx = NI_FMAT1*TOTAL_KVAH_idx;
	U_DWord_high = (packet_dataOut.data[(register_idx) + 6] << 8 | packet_dataOut.data[(register_idx) + 5]) & 0xFFFF;
	U_DWord_low = (packet_dataOut.data[(register_idx) + 4] << 24 | packet_dataOut.data[(register_idx) + 3] << 16 | packet_dataOut.data[(register_idx) + 2] << 8 | packet_dataOut.data[(register_idx) + 1]) & 0xFFFFFFFF;
	energy_demand.kvah = (double)(U_DWord_high << 32 | U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	//del kw demand
	demand_time = packet_dataOut.data[del_kw_demand_time_offset + 4] << 24 | packet_dataOut.data[del_kw_demand_time_offset + 3] << 16 | packet_dataOut.data[del_kw_demand_time_offset + 2] << 8 | packet_dataOut.data[del_kw_demand_time_offset + 1]; 
	if (clock_tbl.gmt_flag == true)
	{
		if (clock_tbl.tm_zn_applied_flag == false)
		{
			strftime(energy_demand.max_demand1_time, 30, "%Y-%m-%d %H:%M:%S", localtime(&demand_time));
		}
		else
		{
			strftime(energy_demand.max_demand1_time, 30, "%Y-%m-%d %H:%M:%S", gmtime(&demand_time));
		}
	}
	
	U_DWord_low = (packet_dataOut.data[(del_kw_demand_offset) + 4] << 24 | packet_dataOut.data[(del_kw_demand_offset) + 3] << 16 | packet_dataOut.data[(del_kw_demand_offset) + 2] << 8 | packet_dataOut.data[(del_kw_demand_offset) + 1]) & 0xFFFFFFFF;
	energy_demand.max_demand1 = (double)(U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	//rec kw demand
	demand_time = packet_dataOut.data[rec_kw_demand_time_offset + 4] << 24 | packet_dataOut.data[rec_kw_demand_time_offset + 3] << 16 | packet_dataOut.data[rec_kw_demand_time_offset + 2] << 8 | packet_dataOut.data[rec_kw_demand_time_offset + 1]; 
	if (clock_tbl.gmt_flag == true)
	{
		if (clock_tbl.tm_zn_applied_flag == false)
		{
			strftime(energy_demand.max_demand2_time, 30, "%Y-%m-%d %H:%M:%S", localtime(&demand_time));
		}
		else
		{
			strftime(energy_demand.max_demand2_time, 30, "%Y-%m-%d %H:%M:%S", gmtime(&demand_time));
		}
	}
	
	U_DWord_low = (packet_dataOut.data[(rec_kw_demand_offset) + 4] << 24 | packet_dataOut.data[(rec_kw_demand_offset) + 3] << 16 | packet_dataOut.data[(rec_kw_demand_offset) + 2] << 8 | packet_dataOut.data[(rec_kw_demand_offset) + 1]) & 0xFFFFFFFF;
	energy_demand.max_demand2 = (double)(U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	//del kvar
	demand_time = packet_dataOut.data[del_kvar_demand_time_offset + 4] << 24 | packet_dataOut.data[del_kvar_demand_time_offset + 3] << 16 | packet_dataOut.data[del_kvar_demand_time_offset + 2] << 8 | packet_dataOut.data[del_kvar_demand_time_offset + 1]; 
	if (clock_tbl.gmt_flag == true)
	{
		if (clock_tbl.tm_zn_applied_flag == false)
		{
			strftime(energy_demand.max_demand3_time, 30, "%Y-%m-%d %H:%M:%S", localtime(&demand_time));
		}
		else
		{
			strftime(energy_demand.max_demand3_time, 30, "%Y-%m-%d %H:%M:%S", gmtime(&demand_time));
		}
	}
	
	U_DWord_low = (packet_dataOut.data[(del_kvar_demand_offset) + 4] << 24 | packet_dataOut.data[(del_kvar_demand_offset) + 3] << 16 | packet_dataOut.data[(del_kvar_demand_offset) + 2] << 8 | packet_dataOut.data[(del_kvar_demand_offset) + 1]) & 0xFFFFFFFF;
	energy_demand.max_demand3 = (double)(U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;

	//rec kvar
	demand_time = packet_dataOut.data[rec_kvar_demand_time_offset + 4] << 24 | packet_dataOut.data[rec_kvar_demand_time_offset + 3] << 16 | packet_dataOut.data[rec_kvar_demand_time_offset + 2] << 8 | packet_dataOut.data[rec_kvar_demand_time_offset + 1]; 
	if (clock_tbl.gmt_flag == true)
	{
		if (clock_tbl.tm_zn_applied_flag == false)
		{
			strftime(energy_demand.max_demand4_time, 30, "%Y-%m-%d %H:%M:%S", localtime(&demand_time));
		}
		else
		{
			strftime(energy_demand.max_demand4_time, 30, "%Y-%m-%d %H:%M:%S", gmtime(&demand_time));
		}
	}
	
	U_DWord_low = (packet_dataOut.data[(rec_kvar_demand_offset) + 4] << 24 | packet_dataOut.data[(rec_kvar_demand_offset) + 3] << 16 | packet_dataOut.data[(rec_kvar_demand_offset) + 2] << 8 | packet_dataOut.data[(rec_kvar_demand_offset) + 1]) & 0xFFFFFFFF;
	energy_demand.max_demand4 = (double)(U_DWord_low) * S4X_ENERGY_DEMAND_MULTIPLIER;
	
	return energy_demand;
}

ENERGY_DEMAND get_kv2cEnergy(int fd)
{
	serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	ENERGY_DEMAND energy_demand;
	double wh_total;
	unsigned long long U_DWord_high, U_DWord_low;
	char strVar[20];
	unsigned char idx = 0;
	float demand_interval;
	int int_demand, x;
	
	unsigned long scale_factor;
	int display_multiplier;
	long rawdata;
	
	energy_demand.data_ok = 1;
	//get scale factor
	packet_dataOut = read_ansiRegisterOffsetCount(fd, 0, 15, 0, 0x3F);
	if (packet_dataOut.len == 0) {
		energy_demand.data_ok = 0;
		return energy_demand;
	}
	U_DWord_low = packet_dataOut.data[2] << 16 | packet_dataOut.data[1] << 8 | packet_dataOut.data[0];
	U_DWord_high = packet_dataOut.data[5] << 16 | packet_dataOut.data[4] << 8 | packet_dataOut.data[3];
	scale_factor = U_DWord_high << 24 | U_DWord_low;
	printf("Scale Factor: %ld\n", scale_factor);
			
	//get multiplier
	packet_dataOut = read_ansiRegisterOffsetCount(fd, 8, 70, 0, 0x3F);
	if (packet_dataOut.len == 0) {
		energy_demand.data_ok = 0;
		return energy_demand;
	}
	display_multiplier = packet_dataOut.data[8] << 24 | packet_dataOut.data[7] << 16 | packet_dataOut.data[6] << 8 | packet_dataOut.data[5];
	printf("Multiplier: %d\n", display_multiplier);
			
	//procedure initiate snapshot revenue data (84 or 0x54)
	packet_dataIn.data[0] = 0x40;
	packet_dataIn.data[1] = 0x00;
	packet_dataIn.data[2] = 0x07;
	packet_dataIn.data[3] = 0x00;
	packet_dataIn.data[4] = 0x03;
	packet_dataIn.data[5] = 0x54;
	packet_dataIn.data[6] = 0x08;
	packet_dataIn.data[7] = 0x01;
	packet_dataIn.data[8] = 0;
			
	for (x = 0; x < packet_dataIn.data[4]; x++)
	{
		packet_dataIn.data[8] += packet_dataIn.data[x + 5];
	}			
	packet_dataIn.data[8] = ~(packet_dataIn.data[8]) + 1;
	packet_dataIn.len = 9;
	packet_dataOut = read_ansiSerial(fd, packet_dataIn);			
	if (packet_dataOut.len == 0) {
		energy_demand.data_ok = 0;
		return energy_demand;
	}		
	packet_dataOut = read_ansiRegisterOffsetCount(fd, 0, 23, 0, 0x3F);
	if (packet_dataOut.len == 0) {
		energy_demand.data_ok = 0;
		return energy_demand;
	}
	//result is Binary Coded Decimal
	energy_demand.nbr_demand_reset = packet_dataOut.data[idx++];
	
	U_DWord_high = (packet_dataOut.data[idx + 5] << 8 | packet_dataOut.data[idx + 4]) & 0xFFFF;
	U_DWord_low = packet_dataOut.data[idx + 3] << 24 | packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx];	
	energy_demand.rec_kwh = (double)(((U_DWord_high << 32) | (U_DWord_low & 0xffffffff))*scale_factor*display_multiplier) / pow(10, 9);
	
	idx += 6;
	U_DWord_high = (packet_dataOut.data[idx + 5] << 8 | packet_dataOut.data[idx + 4]) & 0xFFFF;
	U_DWord_low = packet_dataOut.data[idx + 3] << 24 | packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx];	
	energy_demand.del_kwh = (double)(((U_DWord_high << 32) | (U_DWord_low & 0xffffffff))*scale_factor*display_multiplier) / pow(10, 9);
	
	idx += 6;
	U_DWord_high = (packet_dataOut.data[idx + 5] << 8 | packet_dataOut.data[idx + 4]) & 0xFFFF;
	U_DWord_low = packet_dataOut.data[idx + 3] << 24 | packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx];	
	energy_demand.pos_kvarh = (double)(((U_DWord_high << 32) | (U_DWord_low & 0xffffffff))*scale_factor*display_multiplier) / pow(10, 9);
	
	idx += 6;
	U_DWord_high = (packet_dataOut.data[idx + 5] << 8 | packet_dataOut.data[idx + 4]) & 0xFFFF;
	U_DWord_low = packet_dataOut.data[idx + 3] << 24 | packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx];	
	energy_demand.neg_kvarh = (double)(((U_DWord_high << 32) | (U_DWord_low & 0xffffffff))*scale_factor*display_multiplier) / pow(10, 9);
	
	idx += 6;
	U_DWord_high = (packet_dataOut.data[idx + 5] << 8 | packet_dataOut.data[idx + 4]) & 0xFFFF;
	U_DWord_low = packet_dataOut.data[idx + 3] << 24 | packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx];	
	energy_demand.kvah = (double)(((U_DWord_high << 32) | (U_DWord_low & 0xffffffff))*scale_factor*display_multiplier) / pow(10, 9);
	
	if (METER_MODE > 0)
	{
		idx += 6;
		if (!format_ansi_time(energy_demand.max_demand1_time, sizeof(energy_demand.max_demand1_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		idx += 5;
		if (!format_ansi_time(energy_demand.max_demand2_time, sizeof(energy_demand.max_demand2_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		idx += 5;
		if (!format_ansi_time(energy_demand.max_demand3_time, sizeof(energy_demand.max_demand3_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		idx += 5;
		if (!format_ansi_time(energy_demand.max_demand4_time, sizeof(energy_demand.max_demand4_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		idx += 5;
		if (!format_ansi_time(energy_demand.max_demand5_time, sizeof(energy_demand.max_demand5_time), packet_dataOut.data + idx, false)) {
			energy_demand.data_ok = 0;
			return energy_demand;
		}
	
		/*
		idx += 5;
		sprintf (strVar, "%02X%02X%02X%02X%02X%02X", packet_dataOut.data[idx], packet_dataOut.data[idx + 1], packet_dataOut.data[idx + 2], packet_dataOut.data[idx + 3], packet_dataOut.data[idx + 4], packet_dataOut.data[idx + 5]);
		energy_demand.cum_kw = atof (strVar) * s4e_factor.demand_k_factor * demand_interval;
	
		idx += 6;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]); 
		
		energy_demand.max_demand1 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval;

		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand2 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval;
	
		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand3 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval;
	
		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand4 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval;
	
		idx += 3;
		int_demand = (packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx]);
		energy_demand.max_demand5 = (float)int_demand * s4e_factor.demand_k_factor * demand_interval;
		*/		
	}
	else
	{
		idx += 6;
		U_DWord_high = (packet_dataOut.data[idx + 5] << 8 | packet_dataOut.data[idx + 4]) & 0xFFFF;
		U_DWord_low = packet_dataOut.data[idx + 3] << 24 | packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx];	
		energy_demand.cum_kw = (double)(((U_DWord_high << 32) | (U_DWord_low & 0xffffffff))*scale_factor*display_multiplier) / pow(10, 9);
		
		idx += 6;
		U_DWord_high = (packet_dataOut.data[idx + 5] << 8 | packet_dataOut.data[idx + 4]) & 0xFFFF;
		U_DWord_low = packet_dataOut.data[idx + 3] << 24 | packet_dataOut.data[idx + 2] << 16 | packet_dataOut.data[idx + 1] << 8 | packet_dataOut.data[idx];	
		energy_demand.max_demand1 = (double)(((U_DWord_high << 32) | (U_DWord_low & 0xffffffff))*scale_factor*display_multiplier) / pow(10, 9);
	}
	return energy_demand;
}

int read_ansiRegister_binFile(int fd, unsigned char table_type, unsigned char table_id, char* filename) 
{	
	FILE *file_ptr;
	char buffer[1024];
	serial_packet reg_data;
	serial_packet ansi_data;
	unsigned char payload[40];
	char len;
	short int x;
	int no_of_bytes = 0;
	int packet_nbr = 0;
	short int data_seq = 0;
	char col_ctr = 0;
	int data_len = 0;
	
	//read register
	if (verbose)printf("read register.\r\n");
	reg_data.data[0] = 0x30;
	reg_data.data[1] = table_type;
	reg_data.data[2] = table_id;
	reg_data.len = 3;
	
	//if (send_packet(payload, len) != 1) {
	ansi_data = read_ansiSerial(fd, reg_data); 
	if (ansi_data.len == 0) {
		if (verbose)printf("checksum error...\n");
		reg_data.len = 0;
		return 1;
	}
	if (ansi_data.data[6] != 0) {
		if (verbose)printf("response error...\n");
		reg_data.len = 0;
		return 1;
	}
	
	data_len = ansi_data.data[7] << 8 | ansi_data.data[8];
//	printf("data len: %d\n",data_len);
	if ((ansi_data.data[2] & 0x80) == 0x80) { //multi packet data
//		printf("multi packet data..\n");
		packet_nbr = ansi_data.data[3];
//		printf("packet: %d \n",packet_nbr);
		if ((ansi_data.data[2] & 0x40) == 0x40) {//first packet
			no_of_bytes = ansi_data.data[5];
			if (verbose)printf("no of bytes: %d\n", no_of_bytes);
			for (x = 0; x < (no_of_bytes - 3); x++) { //load packet data to reg_data.data								
				buffer[x] = ansi_data.data[x + 9];															
				if (verbose)printf("%02X ", buffer[x]);
				if (col_ctr++ > 14) {
					if (verbose)printf("\n");
					col_ctr = 0;
				}
				
			}
			
			file_ptr = fopen(filename, "wb");  // w for write, b for binary
			fwrite(buffer, x, 1, file_ptr);
			fclose(file_ptr);
			
			if (verbose)printf("\n");
			col_ctr = 0;			
			data_seq = x;	
			delay_ms(10);
		}
		
		while (packet_nbr != 0) {
			//memcpy(ansi_data, read_data(), packet_len);//receive data from meter
			ansi_data = read_serial(fd);
			send_ack(fd);
			packet_nbr = ansi_data.data[3];
//			printf("packet: %d \n",packet_nbr);
			
			if (verify_chksum(ansi_data.data, ansi_data.len) == 1)
			{			
				no_of_bytes = ansi_data.data[5];
				if (verbose)printf("no of bytes: %d\n", no_of_bytes);
				if (packet_nbr == 0)
				{
					for (x = 0; x < (no_of_bytes - 1); x++)
					{ //load packet data to reg_data.data
						buffer[x] = ansi_data.data[x + 6];
						if (verbose)printf("%02X ", buffer[x]);
						if (col_ctr++ > 14)
						{
							if (verbose)printf("\n");
							col_ctr = 0;
						}						
					}
					
					file_ptr = fopen(filename, "ab");  // append, b for binary
					fwrite(buffer, x, 1, file_ptr);
					fclose(file_ptr);				
					
					if (verbose)printf("\n");
					col_ctr = 0;					
				}
				else
				{
					for (x = 0; x < no_of_bytes; x++)
					{ //load packet data to reg_data.data
						buffer[x] = ansi_data.data[x + 6];
						if (verbose)printf("%02X ", buffer[x]);
						if (col_ctr++ > 14)
						{
							if (verbose)printf("\n");
							col_ctr = 0;
						}						
					}
					
					file_ptr = fopen(filename, "ab");  // append, b for binary
					fwrite(buffer, x, 1, file_ptr);
					fclose(file_ptr);	
					
					if (verbose)printf("\n");
					col_ctr = 0;	
				}
				data_seq = data_seq + x;
				//send_ack();
				//delay_ms(250);
			}
			else
			{
				send_ack(fd);
				delay_ms(50);
				//printf("checksum error\n");
			}			
		}	
		if (verbose)printf("\n");
	}
	else {
		//printf("single packet data..\n");	
		no_of_bytes = ansi_data.data[5];
		for (x = 0; x < data_len; x++) { //load packet data to reg_data.data
			buffer[x] = ansi_data.data[x + 9];
			if (verbose)printf("%02X ", buffer[x]);
			if (col_ctr++ > 14) {
				if (verbose)printf("\n");
				col_ctr = 0;
			}						
		}
		
		file_ptr = fopen(filename, "wb");  // append, b for binary
		fwrite(buffer, x, 1, file_ptr);
		fclose(file_ptr);	
		
		if (verbose)printf("\n");
		col_ctr = 0;	
		data_seq = x;
		send_ack(fd);		
		delay_ms(50);		
	}
	
//	printf("Total bytes read: %d\n",data_seq);
	//reg_data.len = data_seq;
	return 0;
}

void lp_extract_s4e(lp_variables lp, lp_variables2 lp2, int block, float k_factor, char* lp_bin_dir, char* lp_report_dir)
{
	FILE *fp;
	time_t timer;
	struct tm tm;
	unsigned char *lp_block;
	char datetime[30];
	char datetime2[30];
	int lp_valid_interval_offset;
	int x;
	unsigned int ch0, ch1, ch2;
	float ch0f, ch1f, ch2f;
	unsigned int status;
	unsigned char common_status, int_statusCh0, int_statusCh1, int_statusCh2;
	unsigned char ch0_status, ch1_status, ch2_status;
	unsigned char interval_status;	
	int block_offset;
	char strVar[200];
	char strVar2[200];
	size_t file_size;
	
	lp_block = (unsigned char*)malloc(lp.lp_block_len); //allocate memory for lp block
	
	block_offset = lp.lp_block_len * block;
	sprintf(strVar, "%s/tanc_s64.bin", lp_bin_dir);
	fp = fopen(strVar, "rb");
	fseek(fp, block_offset, SEEK_SET);
	file_size = fread(lp_block, lp.lp_block_len, 1, fp);
	fclose(fp);
	sprintf(datetime, "20%02d-%02d-%02d %02d:%02d:00", lp_block[0], lp_block[1], lp_block[2], lp_block[3], lp_block[4]);
	sprintf(datetime2, "20%02d-%02d-%02d_%02d-%02d-00", lp_block[0], lp_block[1], lp_block[2], lp_block[3], lp_block[4]);
		
	if (block == 0)
	{
		sprintf(strVar2, "%s/block0", lp_report_dir);
		if (snprintf(strVar, sizeof(strVar), "%s/%s_lp_current.txt", strVar2, lp2.company_number) >= sizeof(strVar)) {
			fprintf(stderr, "Load-profile output path is too long\n");
			free(lp_block);
			return;
		}
		lp_valid_interval_offset = ((lp.no_of_intervals_set1 - lp.nbr_valid_int) * lp.per_interval_len) + 5; //5 is byte len of date and time			
	}
	else
	{
		sprintf(strVar, "%s/%s_lp_%s.txt", lp_report_dir, lp2.company_number, datetime2);
		lp_valid_interval_offset = 5; //5 is byte len of date and time			
	}
	
	fp = fopen(strVar, "w");
	fprintf(fp, "Meter Serial No. : %s\nCompany Number : %s\nModem Time : %s\nMeter Time : %s\nLoad Profile End Time : %s\n\n", lp2.serial_number, lp2.company_number, lp2.modem_time, lp2.meter_time, datetime);
	
	for (x = lp_valid_interval_offset; x < lp.lp_block_len; x += lp.per_interval_len)
	{
		switch (lp.no_of_channels_set1) //select # of channels per interval
		{
		case 1: //1 channel per interval
			switch (lp.no_of_bytes_perCh) //select # of bytes per channel
			{
			case 1:
	
				break;
			case 2: //2 bytes per channel
				status = lp_block[x];
				if (k_factor != 0)
				{
					ch0f = ((lp_block[x + 2] << 8 | lp_block[x + 1]) * k_factor) / 1000;	
					sprintf(strVar, "%s, %02X, %0.3f\n", datetime, status, ch0f);
					printf("%s", strVar);
					fputs(strVar, fp);
					
				}
				else
				{									
					ch0 = lp_block[x + 2] << 8 | lp_block[x + 1];						
					sprintf(strVar, "%s, %02X, %d\n", datetime, status, ch0);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				break;
			case 4:
						
				break;
			}
			break;
		case 2: //2 channels per interval
			switch (lp.no_of_bytes_perCh) //select # of bytes per channel
			{
			case 1:
	
				break;
			case 2: //2 bytes per channel
				status = lp_block[x] << 8 | lp_block[x + 1];
				if (k_factor != 0)
				{					
					ch0f = ((lp_block[x + 3] << 8 | lp_block[x + 2]) * k_factor) / 1000;	
					ch1f = ((lp_block[x + 5] << 8 | lp_block[x + 4]) * k_factor) / 1000;
					sprintf(strVar, "%s, %04X, %0.3f, %0.3f\n", datetime, status, ch0f, ch1f);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				else
				{		
					ch0 = lp_block[x + 3] << 8 | lp_block[x + 2];	
					ch1 = lp_block[x + 5] << 8 | lp_block[x + 4];	
					sprintf(strVar, "%s, %04X, %d, %d\n", datetime, status, ch0, ch1);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				break;
			case 4:
						
				break;
			}		
			break;
		case 3: //3 channels per interval
			switch (lp.no_of_bytes_perCh) //select # of bytes per channel
			{
			case 1:
	
				break;
			case 2: //2 bytes per channel
				status = lp_block[x] << 8 | lp_block[x + 1];
				if (k_factor != 0)
				{					
					ch0f = ((lp_block[x + 3] << 8 | lp_block[x + 2]) * k_factor) / 1000;	
					ch1f = ((lp_block[x + 5] << 8 | lp_block[x + 4]) * k_factor) / 1000;
					ch2f = ((lp_block[x + 5] << 7 | lp_block[x + 6]) * k_factor) / 1000;
					sprintf(strVar, "%s, %04X, %0.3f, %0.3f, %0.3f\n", datetime, status, ch0f, ch1f, ch2f);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				else
				{		
					ch0 = lp_block[x + 3] << 8 | lp_block[x + 2];	
					ch1 = lp_block[x + 5] << 8 | lp_block[x + 4];	
					ch2 = lp_block[x + 7] << 8 | lp_block[x + 6];						
					sprintf(strVar, "%s, %04X, %d, %d, %d\n", datetime, status, ch0, ch1, ch2);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				break;
			case 4:
						
				break;
			}
		}
		//move back last intrval date and time by maximum_interval_time_set1 (15min)
		if (strptime(datetime, "%Y-%m-%d %H:%M:%S", &tm))
		{
			timer = mktime(&tm) - (60 * lp.maximum_interval_time_set1);
			strftime(datetime, 30, "%Y-%m-%d %H:%M:%S", localtime(&timer));
		}				
	}
	fclose(fp);
}

void lp_extract_s4x(lp_variables lp, lp_variables2 lp2, CLOCK_TBL clock_tbl, int block, float k_factor, char* lp_bin_dir, char* lp_report_dir)
{
	FILE *fp;
	time_t timer;
	struct tm tm;
	unsigned char *lp_block;
	char datetime[30];
	char datetime2[30];
	time_t meter_time;
	int lp_valid_interval_offset;
	int x;
	unsigned int ch0, ch1, ch2;
	float ch0f, ch1f, ch2f;
	unsigned int status;
	unsigned char common_status, int_statusCh0, int_statusCh1, int_statusCh2;
	unsigned char ch0_status, ch1_status, ch2_status;
	unsigned char interval_status;	
	int block_offset;
	char strVar[200];
	char strVar2[200];
	size_t file_size;
	
	lp_block = (unsigned char*)malloc(lp.lp_block_len); //allocate memory for lp block
	
	block_offset = lp.lp_block_len * block;
	sprintf(strVar, "%s/tanc_s64.bin", lp_bin_dir);
	fp = fopen(strVar, "rb");
	fseek(fp, block_offset, SEEK_SET);
	file_size = fread(lp_block, lp.lp_block_len, 1, fp);
	fclose(fp);
	
	meter_time = lp_block[3] << 24 | lp_block[2] << 16 | lp_block[1] << 8 | lp_block[0];
	if (clock_tbl.gmt_flag == true)
	{
		if (clock_tbl.tm_zn_applied_flag == false)
		{
			strftime(datetime, 30, "%Y-%m-%d %H:%M:%S", localtime(&meter_time));
			strftime(datetime2, 30, "%Y-%m-%d_%H:%M:%S", localtime(&meter_time));
		}
		else
		{
			strftime(datetime, 30, "%Y-%m-%d %H:%M:%S", gmtime(&meter_time));
			strftime(datetime2, 30, "%Y-%m-%d_%H:%M:%S", gmtime(&meter_time));
		}
	}

	if (block == 0)
	{
		sprintf(strVar2, "%s/block0", lp_report_dir);
		if (snprintf(strVar, sizeof(strVar), "%s/%s_lp_current.txt", strVar2, lp2.serial_number) >= sizeof(strVar)) {
			fprintf(stderr, "Load-profile output path is too long\n");
			free(lp_block);
			return;
		}
		lp_valid_interval_offset = lp.date_len + lp.end_readings_len + ((lp.no_of_intervals_set1 - lp.nbr_valid_int) * lp.per_interval_len);		
	}
	else
	{
		sprintf(strVar, "%s/%s_lp_%s.txt", lp_report_dir, lp2.serial_number, datetime2);
		lp_valid_interval_offset = lp.date_len + lp.end_readings_len;		
	}
	
	fp = fopen(strVar, "w");
	sprintf(strVar, "Meter Serial No. : %s\nCompany Number : %s\nModem Time : %s\nMeter Time : %s\n\n\n", lp2.serial_number, lp2.company_number, lp2.modem_time, lp2.meter_time);	
	fputs(strVar, fp);
	
	for (x = lp_valid_interval_offset; x < lp.lp_block_len; x += lp.per_interval_len)
	{
		switch (lp.no_of_channels_set1) //select # of channels per interval
		{
		case 1: //1 channel per interval
			switch (lp.no_of_bytes_perCh) //select # of bytes per channel
			{
			case 1:
	
				break;
			case 2: //2 bytes per channel
				status = lp_block[x];
				if (k_factor != 0)
				{
					ch0f = ((lp_block[x + 2] << 8 | lp_block[x + 1]) * k_factor) / 1000;	
					sprintf(strVar, "%s, %02X, %0.3f\n", datetime, status, ch0f);
					printf("%s", strVar);
					fputs(strVar, fp);
					
				}
				else
				{									
					ch0 = lp_block[x + 2] << 8 | lp_block[x + 1];						
					sprintf(strVar, "%s, %02X, %d\n", datetime, status, ch0);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				break;
			case 4:
						
				break;
			}
			break;
		case 2: //2 channels per interval
			switch (lp.no_of_bytes_perCh) //select # of bytes per channel
			{
			case 1:
	
				break;
			case 2: //2 bytes per channel
				status = lp_block[x] << 8 | lp_block[x + 1];
				if (k_factor != 0)
				{					
					ch0f = ((lp_block[x + 3] << 8 | lp_block[x + 2]) * k_factor) / 1000;	
					ch1f = ((lp_block[x + 5] << 8 | lp_block[x + 4]) * k_factor) / 1000;
					sprintf(strVar, "%s, %04X, %0.3f, %0.3f\n", datetime, status, ch0f, ch1f);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				else
				{		
					ch0 = lp_block[x + 3] << 8 | lp_block[x + 2];	
					ch1 = lp_block[x + 5] << 8 | lp_block[x + 4];	
					sprintf(strVar, "%s, %04X, %d, %d\n", datetime, status, ch0, ch1);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				break;
			case 4:
						
				break;
			}		
			break;
		case 3: //3 channels per interval
			switch (lp.no_of_bytes_perCh) //select # of bytes per channel
			{
			case 1:
	
				break;
			case 2: //2 bytes per channel
				status = lp_block[x] << 8 | lp_block[x + 1];
				if (k_factor != 0)
				{					
					ch0f = ((lp_block[x + 3] << 8 | lp_block[x + 2]) * k_factor) / 1000;	
					ch1f = ((lp_block[x + 5] << 8 | lp_block[x + 4]) * k_factor) / 1000;
					ch2f = ((lp_block[x + 5] << 7 | lp_block[x + 6]) * k_factor) / 1000;
					sprintf(strVar, "%s, %04X, %0.3f, %0.3f, %0.3f\n", datetime, status, ch0f, ch1f, ch2f);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				else
				{		
					ch0 = lp_block[x + 3] << 8 | lp_block[x + 2];	
					ch1 = lp_block[x + 5] << 8 | lp_block[x + 4];	
					ch2 = lp_block[x + 7] << 8 | lp_block[x + 6];						
					sprintf(strVar, "%s, %04X, %d, %d, %d\n", datetime, status, ch0, ch1, ch2);
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				break;
			case 4:
				status = lp_block[x] << 8 | lp_block[x + 1];
				ch0f = (float)(lp_block[x + 5] << 24 | lp_block[x + 4] << 16 | lp_block[x + 3] << 8 | lp_block[x + 2]) / 1000;	
				ch1f = (float)(lp_block[x + 9] << 24 | lp_block[x + 8] << 16 | lp_block[x + 7] << 8 | lp_block[x + 6]) / 1000;	
				ch2f = (float)(lp_block[x + 13] << 24 | lp_block[x + 12] << 16 | lp_block[x + 11] << 8 | lp_block[x + 10]) / 1000;	
				sprintf(strVar, "%s, %04X, %0.3f, %0.3f, %0.3f\n", datetime, status, ch0f, ch1f, ch2f);
				printf("%s", strVar);
				fputs(strVar, fp);		
				break;
			}
		}
		//move back last intrval date and time by maximum_interval_time_set1 (15min)
		if (strptime(datetime, "%Y-%m-%d %H:%M:%S", &tm))
		{
			timer = mktime(&tm) - (60 * lp.maximum_interval_time_set1);
			strftime(datetime, 30, "%Y-%m-%d %H:%M:%S", localtime(&timer));
		}				
	}
	fclose(fp);
}

char* event_code(int code)
{
	static char strVar[50];
	switch (code)
	{
	case 1:
		strcpy(strVar, "Primary Power Down");
		break;
	case 2:
		strcpy(strVar, "Primary Power Up");
		break;
	case 3:
		strcpy(strVar, "Time Changed (old time)");
		break;
	case 4:
		strcpy(strVar, "Time Changed (new time)");
		break;
	case 5:
		strcpy(strVar, "Time Changed (old time)");
		break;
	case 6:
		strcpy(strVar, "Time Changed (new time)");
		break;
	case 7:
		strcpy(strVar, "End Device Accessed for Read");
		break;
	case 8:
		strcpy(strVar, "End Device Accessed for Write");
		break;
	case 9:
		strcpy(strVar, "Procedure Invoked");
		break;
	case 10:
		strcpy(strVar, "Table Written To");
		break;
	case 11:
		strcpy(strVar, "End Device Programmed");
		break;
	case 12:
		strcpy(strVar, "Communication Terminated Normally");
		break;
	case 13:
		strcpy(strVar, "Communication Terminated Abnormally");
		break;
	case 14:
		strcpy(strVar, "Reset List Pointers");
		break;
	case 15:
		strcpy(strVar, "Updated List Pointers");
		break;
	case 16:
		strcpy(strVar, "History Log Cleared");
		break;
	case 17:
		strcpy(strVar, "History Log Pointers Updated");
		break;
	case 18:
		strcpy(strVar, "Event Log Cleared");
		break;
	case 19:
		strcpy(strVar, "Event Log Pointers Updated");
		break;
	case 20:
		strcpy(strVar, "Demand Reset Occurred");
		break;
	case 21:
		strcpy(strVar, "Self Read Occurred");
		break;
	case 22:
		strcpy(strVar, "Daylight Savings Time On");
		break;
	case 23:
		strcpy(strVar, "Daylight Savings Time Off");
		break;
	case 24:
		strcpy(strVar, "Season Changed");
		break;
	case 25:
		strcpy(strVar, "Rate Change");
		break;
	case 26:
		strcpy(strVar, "Special Schedule Activated");
		break;
	case 27:
		strcpy(strVar, "Tier Switch Change");
		break;
	case 28:
		strcpy(strVar, "Pending Table Activation");
		break;
	case 29:
		strcpy(strVar, "Pending Table Clear");
		break;
	case 30:
		strcpy(strVar, "Metering mode started");
		break;
	case 31:
		strcpy(strVar, "Metering mode stopped");
		break;
	case 32:
		strcpy(strVar, "Test mode started");
		break;
	case 33:
		strcpy(strVar, "Test mode stopped");
		break;
	case 34:
		strcpy(strVar, "Meter shop mode started");
		break;
	case 35:
		strcpy(strVar, "Meter shop mode stopped");
		break;
	case 36:
		strcpy(strVar, "Meter reprogrammed");
		break;
	case 37:
		strcpy(strVar, "Configuration error detected");
		break;
	case 38:
		strcpy(strVar, "Self check error detected");
		break;
	case 39:
		strcpy(strVar, "RAM failure detected");
		break;
	case 40:
		strcpy(strVar, "ROM failure detected");
		break;
	case 41:
		strcpy(strVar, "Nonvolatile memory failure detected");
		break;
	case 42:
		strcpy(strVar, "Clock error detected");
		break;
	case 43:
		strcpy(strVar, "Measurement error detected");
		break;
	case 44:
		strcpy(strVar, "Low battery detected");
		break;
	case 45:
		strcpy(strVar, "Low loss potential detected");
		break;
	case 46:
		strcpy(strVar, "Demand overload detected");
		break;
	case 47:
		strcpy(strVar, "Tamper attempt detected");
		break;
	case 48:
		strcpy(strVar, "Reverse rotation detected");
		break;
	}
	return strVar;
}

void history_log(lp_variables2 lp, char* hist_bin_dir, char* hist_report_dir)
{
	FILE *fp;
	FILE *fp2;
	int file_read;
	int LIST_STATUS_BFLD_len = 11;
	int HISTORY_ENTRY_RCD_len = 11;
	int x = 0;
	int y = 0;
	unsigned char* read_status_block;
	unsigned char* read_record_block;
	unsigned char status;
	char strVar[150];
	int max_record_size;
	
	read_status_block = (unsigned char*)malloc(LIST_STATUS_BFLD_len); //allocate memory
	read_record_block = (unsigned char*)malloc(HISTORY_ENTRY_RCD_len); //allocate memory
	
	sprintf(strVar, "%s/%s_history_log.txt", hist_report_dir, lp.company_number);
	fp2 = fopen(strVar, "w");
	sprintf(strVar, "Meter Serial No. : %s\nCompany Number : %s\n", lp.serial_number, lp.company_number);	
	fputs(strVar, fp2);
	
	sprintf(strVar, "%s/tanc_s74.bin", hist_bin_dir);
	fp = fopen(strVar, "rb");
	do
	{
		if (x > 0)
		{
			fseek(fp, x, SEEK_SET);	
			file_read = fread(read_record_block, HISTORY_ENTRY_RCD_len, 1, fp);
			sprintf(strVar,
				"%d, 20%02d-%02d-%02d %02d:%02d:%02d, %d, %s\n",
				y,
				read_record_block[0],
				read_record_block[1],
				read_record_block[2],
				read_record_block[3],
				read_record_block[4],
				read_record_block[5],
				read_record_block[6],
				event_code(read_record_block[8]));
			printf("%s", strVar);
			fputs(strVar, fp2);
			y++;
			x += HISTORY_ENTRY_RCD_len;
			if (x >= max_record_size)break;
		}
		else
		{
			file_read = fread(read_status_block, LIST_STATUS_BFLD_len, 1, fp);
			status = read_status_block[0];
			if ((status & 1) == 1)
			{
				printf("\n\nORDER : Descending Order\n");
			}
			else
			{
				printf("\n\nORDER : Ascending Order\n");
			}
			if ((status & 2) == 2)
			{
				printf("Overflow : False\n");
			}
			else
			{
				printf("Overflow : True\n");
			}
			if ((status & 4) == 4)
			{
				printf("List Type : Circular\n");
			}
			else
			{
				printf("List Type : Fifo\n");
			}
			if ((status & 8) == 8)
			{
				printf("Inhibit Overflow : True\n");
			}
			else
			{
				printf("Inhibit Overflow : False\n");
			}
			max_record_size = ((read_status_block[2] << 8 | read_status_block[1]) * HISTORY_ENTRY_RCD_len) + LIST_STATUS_BFLD_len;			
			sprintf(strVar, "Number of Valid Entries : %d\n", read_status_block[2] << 8 | read_status_block[1]);
			printf("%s", strVar);
			fputs(strVar, fp2);
			sprintf(strVar, "Last Entry Element : %d\n", read_status_block[4] << 8 | read_status_block[3]);
			printf("%s", strVar);
			fputs(strVar, fp2);
			sprintf(strVar, "Last Entry Sequence Number : %d\n", read_status_block[8] << 24 | read_status_block[7] << 16 | read_status_block[6] << 8 | read_status_block[5]);
			printf("%s", strVar);
			fputs(strVar, fp2);
			sprintf(strVar, "Number of Unread Entries : %d\n\n", read_status_block[10] << 8 | read_status_block[9]);
			printf("%s", strVar);
			fputs(strVar, fp2);			
			x += LIST_STATUS_BFLD_len;
			if (x >= max_record_size)break;
		}			
						
	} while (file_read);
	fclose(fp);	
	fclose(fp2);
}

char* get_ansi_serialNumber(int fd)
{
	serial_packet packet_dataOut;
	int x;
	static char serial_number[17];
	
	packet_dataOut = read_ansiRegister(fd, 0, 1);
	for (x = 0; x < 16; x++)
	{
		serial_number[x] = packet_dataOut.data[x + 16];	
	}
	serial_number[x] = 0;
	return _trim(serial_number);
}

char* get_ansi_companyNumber(int fd)
{
	serial_packet packet_dataOut;
	int x;
	static char serial_number[21];
	
	packet_dataOut = read_ansiRegister(fd, 0, 5);
	for (x = 0; x < 20; x++)
	{
		serial_number[x] = packet_dataOut.data[x];	
	}
	serial_number[x] = 0;
	return _trim(serial_number);
}

LP_STRING parse_lp_iec(char* str_line)
{
	LP_STRING lp_string = {0};
	int col_count;
	char strLine[500];
	char* start;
	char* end;
	int str_len, offset;
	char str_extract[500];
	char new_strLine[500];
		
	if (strlen(str_line) >= sizeof(strLine)) return lp_string;
	strcpy(strLine, str_line);
	col_count = 0;
	while (strstr(strLine, "("))
	{		
		start = strstr(strLine, "(");
		end = strchr(start, ')');
		if (end == NULL || col_count >= 50) {
			lp_string.count = 0;
			return lp_string;
		}
		str_len = end - start;
		if (str_len > sizeof(lp_string.lp_col[0])) {
			lp_string.count = 0;
			return lp_string;
		}
		if (str_len > 1)
		{
			offset = start - strLine;
			substring(lp_string.lp_col[col_count], strLine, offset + 1, str_len - 1);
			str_len = strlen(strLine) - (end - strLine);
			offset = end - strLine;
			substring(new_strLine, strLine, offset + 1, str_len);
			strcpy(strLine, new_strLine);
		}
		else
		{
			sprintf(lp_string.lp_col[col_count], "*");
			str_len = strlen(strLine) - (end - strLine);
			offset = end - strLine;
			substring(new_strLine, strLine, offset + 1, str_len);
			strcpy(strLine, new_strLine);
		}
			
		col_count++;
	}
	lp_string.count = col_count;
	return lp_string;
}

void lp_extract_zmd402(char* filename, char* zmd402_lp, lp_variables2 lp2, char* lp_report_dir)
{
	FILE *fp;
	FILE *fp2;
	char* ptr;
	char strVar[1024];
	char strVar2[256];
	char datetime[20];
	int row_count = 0;
	char strLine[1024], tmpStr[20];
	LP_STRING lp_string;
	char lp_start_time[20];
	char lp_event_time[20];
	char lp_normal_time[20];
	char new_lp_normal_time[20];
	int interval_time;
	int no_of_parameters;
	char event_id[sizeof(lp_string.lp_col[0])];
	bool event_occurred = 0;
	int event_id_len;
	int i;
	int x = 0;
	char line[256];
	char ch;

	fp2 = fopen(filename, "r");
	while (!feof(fp2))
	{
		ch = fgetc(fp2);
		if (ch == '\n')
		{
			row_count++;
		}
	}
	fclose(fp2);
	
	printf("row count: %d\n", row_count);
	if (row_count > 1)
	{
		fp2 = fopen(filename, "r");
		while (fgets(line, sizeof(line), fp2))
		{
			sprintf(strLine, "%s", trimwhitespace(line));
			//strcpy(tmpStr, "P.02");
			ptr = strstr(strLine, zmd402_lp);
			//printf("%s\n", strLine);		
			if (strchr(line, 0x03))
			{
				break;
			}
			if (ptr != 0)
			{							
				if (x++ == 0)//lp header
				{		
					lp_string = parse_lp_iec(strLine);
					//printf("%s\n", strLine);
					sprintf(lp_event_time, "%s", convert_iec_time(lp_string.lp_col[0]));
					strcpy(lp_normal_time, lp_event_time);
					sprintf(event_id, "%s", lp_string.lp_col[1]);
					interval_time = atoi(lp_string.lp_col[2]);
					no_of_parameters = atoi(lp_string.lp_col[3]);
					printf("lp_event_time:\t\t%s\n", lp_event_time);
					printf("interval_time:\t\t%d\n", interval_time);
					printf("no_of_parameters:\t%d\n", no_of_parameters);
					event_id_len = strlen(event_id);
					event_occurred = 1;
								
					strcpy(datetime, lp_event_time);
					replace_char(datetime, 0x20, '_');
					sprintf(strVar, "%s/%s_lp_%s.txt", lp_report_dir, lp2.serial_number, datetime);
					fp = fopen(strVar, "w");
					sprintf(strVar, "Meter Serial No. : %s\nCompany Number : %s\nModem Time : %s\nMeter Time : %s\n\n", lp2.serial_number, lp2.company_number, lp2.modem_time, lp2.meter_time);	
					fputs(strVar, fp);
					sprintf(strVar, "DateTime,Event ID,");
					for (i = 4; i + 1 < lp_string.count && i + 1 < 50; i += 2)
					{
						if (i == 4)
						{
							sprintf(strVar2, "%.99s(%.99s)", lp_string.lp_col[i], lp_string.lp_col[i + 1]);
						}
						else
						{													
							sprintf(strVar2, ",%.99s(%.99s)", lp_string.lp_col[i], lp_string.lp_col[i + 1]);
						}
						strcat(strVar, strVar2);						
					}	
					strcat(strVar, "\n");
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				else
				{
					lp_string = parse_lp_iec(strLine);
					sprintf(lp_event_time, "%s", convert_iec_time(lp_string.lp_col[0]));												
					sprintf(event_id, "%s", lp_string.lp_col[1]);
					interval_time = atoi(lp_string.lp_col[2]);
					no_of_parameters = atoi(lp_string.lp_col[3]);
					event_occurred = 1;												
				}
			}
			else
			{
				lp_string = parse_lp_iec(strLine);
											
				if (event_occurred == 1)
				{
					event_occurred = 0;
					if (atoi(event_id) == 0)
					{
						strcpy(lp_normal_time, lp_event_time);
					}
					sprintf(strVar, "%s,%s", lp_event_time, event_id);
					for (i = 0; i < lp_string.count; i++)
					{
						sprintf(strVar2, ",%s", lp_string.lp_col[i]);
						strcat(strVar, strVar2);						
					}
					strcat(strVar, "\n");
					printf("%s", strVar);
					fputs(strVar, fp);
				}
				else
				{
					sprintf(new_lp_normal_time, "%s", add_datetime(lp_normal_time, interval_time));
					for (i = 0; i < event_id_len; i++)
					{
						event_id[i] = '0';
					}
					//printf("%s", new_lp_normal_time);
					//printf(",%s", event_id);
					sprintf(strVar, "%s,%s", new_lp_normal_time, event_id);
					for (i = 0; i < lp_string.count; i++)
					{
						//printf(",%s", lp_string.lp_col[i]);
						sprintf(strVar2, ",%s", lp_string.lp_col[i]);
						strcat(strVar, strVar2);
					}
					//printf("\n");
					strcat(strVar, "\n");
					printf("%s", strVar);
					fputs(strVar, fp);
					strcpy(lp_normal_time, new_lp_normal_time);
				}
			}										
		}
		fclose(fp2);
	}
	else
	{
		printf("No data found..\n");							
	}
}

serial_packet get_mbus_req_ud2(int fd, int modbus_dev_addr, unsigned char c_field)
{
	serial_packet packet_data;
	serial_packet mbus;
	serial_packet mbusChksum;
	char buffer[1024];
	int bytes, i, cnt, done = 0;
	
	packet_data.data[0] = 0x10;	//start
	packet_data.data[1] = c_field;	//c-field
	packet_data.data[2] = modbus_dev_addr;	//a-field
	packet_data.data[3] = 0;	//chksum
	packet_data.data[4] = 0x16;	//stop
	packet_data.len = 5;
	mbusChksum = mbus_chksum(packet_data);
	
	send_serial(fd, mbusChksum.data, mbusChksum.len);
	mbus = read_serial(fd);
	
	return mbus;
}

serial_packet get_mbus_req_ud2_tcp(int fd, int modbus_dev_addr, unsigned char c_field)
{
	serial_packet packet_data;
	serial_packet mbus;
	serial_packet mbusChksum;
	char buffer[1024];
	int bytes, i, cnt, done = 0;
	// instal sigpipe handler
	signal(SIGPIPE, sigpipe_handler);
	
	packet_data.data[0] = 0x10;	//start
	packet_data.data[1] = c_field;	//c-field
	packet_data.data[2] = modbus_dev_addr;	//a-field
	packet_data.data[3] = 0;	//chksum
	packet_data.data[4] = 0x16;	//stop
	packet_data.len = 5;
	mbusChksum = mbus_chksum(packet_data);
	
	send_tcp(fd, mbusChksum.data, mbusChksum.len);
	mbus = read_tcp(fd);
	/*
	cnt = 0;
	while (1)
	{
		memset(buffer, 0, sizeof(buffer));
		bytes = read(fd, buffer, sizeof(buffer));
		if (bytes < 0)
		{
			cnt = 0;
			break;
		}
		for (i = 0;i < bytes;i++)
		{
			mbus.data[cnt] = buffer[i];
			printf("%02X ", mbus.data[cnt]);
			cnt++;
		}
		if (bytes < sizeof(buffer))break;
	}	
	printf("\r\n");
	mbus.len = cnt;
	*/
	return mbus;
}

asic_data extract_mbus_data(serial_packet mbus_data, asic_data mbus_readings)
{
	asic_data readings;
	readings = mbus_readings;
	int idx = 19;
	char dif, dife[10], vif, vife[10];
	char coding_data;
	char vif_code;
	char var_ascii_len = 0;
	char range_code;
	unsigned char data_field[20];
	int i, exit = 0;
	char strVar[50];
	int dife_cnt, vife_cnt;
	
	sprintf(strVar,
		"%02d%02d%02d%02d",
		bcd_decimal(mbus_data.data[10]),	
		bcd_decimal(mbus_data.data[9]),
		bcd_decimal(mbus_data.data[8]),
		bcd_decimal(mbus_data.data[7]));
	i = atoi(strVar); //convert to integer to remove leading zero
	sprintf(readings.s_n, "%d", i);
	
	while (exit == 0)
	{
		dife_cnt = 0;
		vife_cnt = 0;
		
		//dif		
		dif = mbus_data.data[idx++];
		coding_data = dif & 0x0F;
		if (((dif >> 7) & 1) == 1) // if DIFE
		{
			//dife
			while (1)
			{
				dife[dife_cnt] = mbus_data.data[idx++];
				if (((dife[dife_cnt++] >> 7) & 1) == 0)break;
			}
		}
		
		//vif
		vif = mbus_data.data[idx++];
		if (((vif >> 7) & 1) == 1) //if VIFE
		{
			//vife
			while (1)
			{
				vife[vife_cnt] = mbus_data.data[idx++];
				if (((vife[vife_cnt++] >> 7) & 1) == 0)break;	
			}				
		}

		switch (coding_data)
		{
		case 1://8 bit int
			data_field[0] = mbus_data.data[idx++];
			break;
		case 2:
			data_field[0] = mbus_data.data[idx++];
			data_field[1] = mbus_data.data[idx++];
			break;
		case 4:
			data_field[0] = mbus_data.data[idx++];
			data_field[1] = mbus_data.data[idx++];	
			data_field[2] = mbus_data.data[idx++];	
			data_field[3] = mbus_data.data[idx++];	
			break;
		case 7:
			for (i = 0; i < 8; i++)
			{
				data_field[i] = mbus_data.data[idx++];
			}
			break;
		case 10:
			data_field[0] = mbus_data.data[idx++];
			data_field[1] = mbus_data.data[idx++];
			break;
		case 11:
			data_field[0] = mbus_data.data[idx++];
			data_field[1] = mbus_data.data[idx++];
			data_field[2] = mbus_data.data[idx++];	
			break;
		case 12:
			data_field[0] = mbus_data.data[idx++];
			data_field[1] = mbus_data.data[idx++];	
			data_field[2] = mbus_data.data[idx++];	
			data_field[3] = mbus_data.data[idx++];
			break;
		case 13:
			var_ascii_len = mbus_data.data[idx++];
			for (i = 0; i < var_ascii_len; i++)
			{
				data_field[i] = mbus_data.data[idx++];
			}			
			break;
		case 14:
			data_field[0] = mbus_data.data[idx++];
			data_field[1] = mbus_data.data[idx++];	
			data_field[2] = mbus_data.data[idx++];	
			data_field[3] = mbus_data.data[idx++];
			data_field[4] = mbus_data.data[idx++];	
			data_field[5] = mbus_data.data[idx++];
			break;
		default:
			break;
		}
		
		vif_code = (vif >> 3) & 0xF;
		switch (vif_code)
		{				
		case 0://get energy total
			if (dife_cnt == 0)
			{		
				range_code = vif & 0x7;
				sprintf(strVar,
					"%02d%02d%02d%02d%02d%02d",
					bcd_decimal(data_field[5]),								
					bcd_decimal(data_field[4]),
					bcd_decimal(data_field[3]),	
					bcd_decimal(data_field[2]),
					bcd_decimal(data_field[1]),
					bcd_decimal(data_field[0]));
				readings.wh = (atof(strVar) * pow(10, range_code - 3)) / 1000;
			}
			break;
		case 5://get active power total
			range_code = vif & 0x7;
			readings.w = (float)(data_field[3] << 24 | data_field[2] << 16 | data_field[1] << 8 | data_field[0]) * pow(10, range_code - 3);
			break;
		default:
			switch (vif)
			{
			case 0xFD:
				vif_code = (vife[0] >> 4) & 0x7;
				range_code = (vife[0] & 0x0F);
				switch (vif_code)//select if voltage or current
				{
				case 4://voltage
					if (vife[1] == 0xFF)
					{
						switch (vife[2])
						{
						case 1://L1 voltage
							sprintf(strVar,
								"%02d%02d",
								bcd_decimal(data_field[1]),
								bcd_decimal(data_field[0]));
							readings.vrms_a = atof(strVar) * pow(10, range_code - 9);
							break;
						case 2://L2 voltage
							sprintf(strVar,
								"%02d%02d",
								bcd_decimal(data_field[1]),
								bcd_decimal(data_field[0]));
							readings.vrms_b = atof(strVar) * pow(10, range_code - 9);
							break;	
						case 3://L3 voltage
							sprintf(strVar,
								"%02d%02d",
								bcd_decimal(data_field[1]),
								bcd_decimal(data_field[0]));
							readings.vrms_c = atof(strVar) * pow(10, range_code - 9);
							break;
						default:
									
							break;
						}
					}
					break;
								
				case 5://current
					if (vife[1] == 0xFF)
					{
						switch (vife[2])
						{
						case 1://L1 current
							sprintf(strVar,
								"%02d%02d",
								bcd_decimal(data_field[1]),
								bcd_decimal(data_field[0]));
							readings.irms_a = atof(strVar) * pow(10, range_code - 12);
							break;
						case 2://L2 current
							sprintf(strVar,
								"%02d%02d",
								bcd_decimal(data_field[1]),
								bcd_decimal(data_field[0]));
							readings.irms_b = atof(strVar) * pow(10, range_code - 12);
							break;	
						case 3://L3 current
							sprintf(strVar,
								"%02d%02d",
								bcd_decimal(data_field[1]),
								bcd_decimal(data_field[0]));
							readings.irms_c = atof(strVar) * pow(10, range_code - 12);
							break;
						default:
									
							break;
						}
					}
					break;				
					break;
							
				case 6://cumulating counter
							
					break;
				}
						
				break;
			case 0xFF://Manufacturer specific vife code
				vif_code = (vife[0] >> 3) & 0x0F;
				switch (vif_code)
				{
				case 11://frequency
					range_code = vife[0] & 0x7;
					sprintf(strVar,
						"%02d%02d",
						bcd_decimal(data_field[1]),
						bcd_decimal(data_field[0]));
					readings.freq = atof(strVar) * pow(10, range_code - 3);
					break;
						
				case 12://power factor
					range_code = vife[0] & 0x7;
					readings.pf = (float)(data_field[1] << 8 | data_field[0]) * pow(10, range_code - 3);						
					break;
				default:
					break;
				}
			default:						
				break;
			}
		}
				
		switch (mbus_data.data[idx])
		{
		case 0x1F:
			readings.data_ok = 1;
			exit = 1;
			break;
		case 0x0F:
			readings.data_ok = 0;
			exit = 1;
			break;
		default:
			break;
		}
	}
	return readings;
}

void i210_login(int fd, char* ansi_pwd, int nak)
{
	serial_packet packet_dataOut;
	serial_packet packet_dataIn;
	int i, y;
	int pwd_len = 0;
	char strVar2[50];
	
	/*
	pwd_len = strlen(ansi_pwd);
	packet_dataIn.data[0] = 0x51;
	for (i = 0; i < pwd_len; i++)
	{
		packet_dataIn.data[i + 1] = ansi_pwd[i];			
	}
	
	for (i = 11; i < 21; i++)
	{
		packet_dataIn.data[i] = 0x00;			
	}	
	
	packet_dataIn.len = pwd_len + 11;
	*/
	
	packet_dataIn.len = 0x15;
	packet_dataIn.data[0] = 0x51;
	pwd_len = strlen(ansi_pwd);
	y = 1;
	for (i = 0; i < pwd_len; i += 2)
	{
		strVar2[0] = ansi_pwd[i];
		strVar2[1] = ansi_pwd[i + 1];
		strVar2[3] = 0;
		packet_dataIn.data[y++] = 0xFF & strtol(strVar2, NULL, 16);

	}	
	for (i = 11; i < 21; i++)
	{
		packet_dataIn.data[i] = 0x00;			
	}
	
	if (nak == 1)
	{
		packet_dataOut = read_ansiSerialNAK(fd, packet_dataIn);
	}
	else
	{
		packet_dataOut = read_ansiSerial(fd, packet_dataIn);
	}		
	if ((packet_dataOut.len == 0) || (packet_dataOut.data[6] != 0))
	{
		if (multiplex == 1)
		{
			delay(2000);
			fd = serialOpen(serial_port, 9600);
			reset_modbus_relay(fd, modbusRelayAddr);
		}		
		serialClose(fd);
		exit(1);
	}
}

//EDMI MK10 and MK6 Load Profile
typedef struct
{
	char date; /* Date 1-31 */
	char month; /* Month 1-12 */
	char year; /* Year 0-99. Note that year 0 equals 1996 */
	char hour; /* Hours 0-23 */
	char minute; /* Minutes 0-59 */
	char second; /* Seconds 0-59 */
} timerec;
int TI_month_starts[14] = { 0, 0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334, 365 };

unsigned long TI_timerecdays_to_long(timerec *t)
{
	return (
	(t->year * 365l + (long)((t->year + 3) / 4) /* years+leap years */
	+ (long)(TI_month_starts[t->month]) /* month */
	+ (long)(t->date) - 1 /* day */
	+ (((!(t->year & 3)) && (t->month > 2)) ? 1l : 0)) /* leap year */
	* 86400l);
}
unsigned long TI_timerec_to_long(timerec *t)
{
	unsigned long time;
	time = (long)(t->second) /* seconds */
	+ (long)(t->minute) * 60 /* minutes */
	+ (long)(t->hour) * 3600 /* hours */
	+ TI_timerecdays_to_long(t);
	return time;
}

void read_load_survey_genius(int fd, char* meter_id, short int load_survey, char* lp_report_dir)// lp_date => Y-m-d ex. "2021-10-02"
{
	FILE *fp = NULL;
	int register_addr[256];
	char strVar[100];
	serial_packet packet_dataOut;
	serial_packet lp_packet_data;
	unsigned long previous_day, current_day;
	long offset;
	char _date[15];
	char _year[5];
	char _month[3];
	char _day[3];
	serial_packet lp_data;
	static char str_lp_start_time[40];
	const unsigned long _offset_ = 820454400;
						
	//old variables
	unsigned int scale[32];
	unsigned int decimal_position[32];
	//int no_of_channels;
	int interval_time;
	int no_of_intervals;
						
	//new variables
	unsigned char load_survey_mode;
	unsigned char no_of_channels;
	int no_of_entries;
	short int entry_width;
	short int widest_channel;
	int event_no;
	int event_mask;
	unsigned char event_type;
	time_t lp_start_time;
	int stored_entries;
	float vt_multiplier;
	float vt_divider;
	float ct_multiplier;
	float ct_divider;
						
	int channel_reg[32];
	short int channel_size[32];
	char channel_type[32];
	char channel_unit[32];
	char channel_name[32][50];
	short int channel_record_offset[32];
	char channel_scaling[32];
	float channel_scaling_factor[32];
	time_t lp_time;
	struct tm tm;
	char str_lp_time[30];
	timerec time_record;
	int actual_no_of_entries;
	short int address_offset; 
	int i, j, x, y;
	char day[3];
	char month[3];
	char year[5];
	int lp_days;
	char load_survey_type[15];
	
	switch (load_survey)
	{
	case 0x0135:
		sprintf(load_survey_type, "%s", "sag_swell");
		break;
	case 0x0305:
		sprintf(load_survey_type, "%s", "lp1");
		break;
	case 0x325:
		sprintf(load_survey_type, "%s", "lp2");
		break;
	default:
		sprintf(load_survey_type, "%s", "NULL");
	}
		
	for (lp_days = 1; lp_days < 4; lp_days++)
	{
		address_offset = 17; 
		sprintf(_date, "%s", _strings(get_ftime(), 0, 0x20));
		strptime(_date, "%Y-%m-%d", &tm);			
		lp_time = (mktime(&tm)) - lp_days * 86400; //backtrack from previous day to lp_days
		printf("lp_time_raw = %" PRIdMAX "\n", (intmax_t)lp_time);
		strftime(str_lp_time, 30, "%Y-%m-%d", localtime(&lp_time));
		printf("lp_time = %s\n", str_lp_time);
		sprintf(day, "%s", _strings(str_lp_time, 2, '-'));
		sprintf(month, "%s", _strings(str_lp_time, 1, '-'));
		sprintf(year, "%s", _strings(str_lp_time, 0, '-'));
		if (!(load_survey == 0x0135 && lp_days > 1)) // skip 2nd and up iterations for sag&swell
		{
			i = 0;
			register_addr[i++] = load_survey << 16 | 0xF011;
			register_addr[i++] = load_survey << 16 | 0xF012;
			register_addr[i++] = load_survey << 16 | 0xF013;
			register_addr[i++] = load_survey << 16 | 0xF018;
			register_addr[i++] = load_survey << 16 | 0xF019;
			register_addr[i++] = load_survey << 16 | 0xF014;
			register_addr[i++] = load_survey << 16 | 0xF015;
			register_addr[i++] = load_survey << 16 | 0xF016;
			register_addr[i++] = load_survey << 16 | 0xF017;
			register_addr[i++] = load_survey << 16 | 0xF022;
			register_addr[i++] = load_survey << 16 | 0xF021;
			register_addr[i++] = 0x0000F701;
			register_addr[i++] = 0x0000F703;
			register_addr[i++] = 0x0000F700;
			register_addr[i++] = 0x0000F702;
						
			packet_dataOut = edmi_cli_multi(fd, meter_id, 'M', register_addr, i, 1);
			if (packet_dataOut.len > 0)
			{
				load_survey_mode = packet_dataOut.data[address_offset + 1];
				address_offset += 2;
				no_of_channels = packet_dataOut.data[address_offset + 1];
				if (no_of_channels >= 32) {
					fprintf(stderr, "Invalid load-survey channel count: %u\n", no_of_channels);
					continue;
				}
				address_offset += 2;
				no_of_entries = packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
				address_offset += 5;
				entry_width = packet_dataOut.data[address_offset + 1] << 8 | packet_dataOut.data[address_offset + 2];
				address_offset += 3;
				widest_channel = packet_dataOut.data[address_offset + 1] << 8 | packet_dataOut.data[address_offset + 2];
				address_offset += 3;
				interval_time = packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
				address_offset += 5;
				event_no = packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
				address_offset += 5;
				event_mask = packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
				address_offset += 5;
				event_type = packet_dataOut.data[address_offset + 1];
				address_offset += 2;
				lp_start_time = packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
				address_offset += 5;
				stored_entries = packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
				address_offset += 5;
				vt_multiplier = i3eToFloat(packet_dataOut, address_offset + 1);   //packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4] ;
				address_offset += 5;
				vt_divider = i3eToFloat(packet_dataOut, address_offset + 1);   //packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
				address_offset += 5;
				ct_multiplier = i3eToFloat(packet_dataOut, address_offset + 1);   //packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
				address_offset += 5;
				ct_divider = i3eToFloat(packet_dataOut, address_offset + 1);   //packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
							
				printf("load_survey_mode = %d\n", load_survey_mode);
				printf("no_of_channels %d\n", no_of_channels);
				printf("no_of_entries = %d\n", no_of_entries);
				printf("entry_width = %d\n", entry_width);
				printf("widest_channel = %d\n", widest_channel);
				printf("interval_time = %d\n", interval_time);
				printf("event_no = %d\n", event_no);
				printf("event_mask = %0X\n", event_mask);
				printf("event_type = %d\n", event_type);							
				time_t lp_start_time_offset = lp_start_time +  _offset_;
				printf("lp_start_time_offset = %" PRIdMAX "\n", (intmax_t)lp_start_time_offset);
				strftime(str_lp_start_time, 30, "%Y-%m-%d %H:%M:%S", gmtime(&lp_start_time_offset));
				printf("lp_start_time = %s\n", str_lp_start_time);
				printf("stored_entries = %d\n", stored_entries);
				printf("vt_multiplier = %0.1f\n", vt_multiplier);
				printf("vt_divider = %0.1f\n", vt_divider);
				printf("ct_multiplier = %0.1f\n", ct_multiplier);
				printf("ct_divider = %0.4f\n", ct_divider);
							
				i = 0;
				j = 0;
				for (i = 0; i <= no_of_channels; i++)
				{
					for (x = 0; x < 9; x++)
					{
						if (x != 7)
						{
							register_addr[j++] = load_survey << 16 | (0xE0 + x) << 8 | i;
						}
					}
				}
				packet_dataOut = edmi_cli_multi(fd, meter_id, 'M', register_addr, j, 1);
				if (packet_dataOut.len > 0)
				{
					int idx = 1;
					address_offset = 17;
					for (i = 0; i <= no_of_channels; i++)
					{
						channel_reg[i] = packet_dataOut.data[address_offset + 1] << 24 | packet_dataOut.data[address_offset + 2] << 16 | packet_dataOut.data[address_offset + 3] << 8 | packet_dataOut.data[address_offset + 4];
						address_offset += 5;
						channel_size[i] = packet_dataOut.data[address_offset + 1] << 8 | packet_dataOut.data[address_offset + 2];
						address_offset += 3;
						channel_type[i] = packet_dataOut.data[address_offset + 1];
						address_offset += 2;
						channel_unit[i] = packet_dataOut.data[address_offset + 1];
						address_offset += 2;
									
						for (j = 0; j < 50; j++)
						{
							channel_name[i][j] = packet_dataOut.data[address_offset + 1];
							if (packet_dataOut.data[address_offset + 1] == 0)break;
							address_offset++;										
						}
						address_offset += 2;
						channel_record_offset[i] = packet_dataOut.data[address_offset + 1] << 8 | packet_dataOut.data[address_offset + 2]; 
						address_offset += 3;
						channel_scaling[i] = packet_dataOut.data[address_offset + 1];
						address_offset += 2;
						channel_scaling_factor[i] = i3eToFloat(packet_dataOut, address_offset + 1);
						address_offset += 5;
								
						printf("channel_reg = %0X\n", channel_reg[i]);
						printf("channel_size = %d\n", channel_size[i]);
						printf("channel_type = %c\n", channel_type[i]);
						printf("channel_unit = %c\n", channel_unit[i]);
						for (j = 0; j < 50; j++)
						{
							strVar[j] = channel_name[i][j];
							if (strVar[j] == 0)break;
						}
						printf("channel_name = %s\n", strVar);
						printf("channel_record_offset = %d\n", channel_record_offset[i]);
						printf("channel_scaling = %d\n", channel_scaling[i]);
						printf("channel_scaling_factor = %f\n\n", channel_scaling_factor[i]);
					}
					packet_dataOut.len = 0; //reset prior 
					int load_survey_command = load_survey << 16 | 0xF008; //4 bytes
					int record_size;
					if (load_survey == 0x0135)//sag_swell
					{
						if (stored_entries > no_of_entries)
						{
							offset = stored_entries - no_of_entries;
							record_size = 100;
						}
						else
						{
							if (stored_entries == 0)
							{
								record_size = 0;
							}
							else
							{
								record_size = stored_entries;
								offset = 0;
							}
						}
					
					}
					else if ((load_survey == 0x0305) || (load_survey == 0x0325))//load survey 1 and 2
					{
						time_record.date = atoi(day); //02;
						time_record.month = atoi(month); //10;
						time_record.year = atoi(year) - 1996; //2021 - 1996;
						time_record.hour = 0;
						time_record.minute = 0;
						time_record.second = 0;
						previous_day = TI_timerec_to_long(&time_record);
						//printf ("previous_day raw = %lu\n", previous_day);
						lp_time = previous_day + _offset_;
						//strftime (str_lp_start_time, 30, "%Y-%m-%d %H:%M:%S\n", gmtime (&lp_time));
						//printf ("%s", str_lp_start_time);
						if (previous_day > lp_start_time)
						{
							offset = (previous_day - lp_start_time) / interval_time;
							lp_start_time = previous_day;
						}
						else
						{
							offset = 0;
						}
						record_size = (24 * 60 * 60) / interval_time;
					}
					lp_packet_data.len = 0; //initialize
					int _index_ = 0;
					if (record_size > 0)
					{
						if ((record_size * entry_width) <= 2000)//if bytes to be read is more than 2000, read multiple
						{
							i = 0;
							register_addr[i++] = load_survey_command >> 24 & 0xFF;
							register_addr[i++] = load_survey_command >> 16 & 0xFF;
							register_addr[i++] = load_survey_command >> 8 & 0xFF;
							register_addr[i++] = load_survey_command & 0xFF;
							register_addr[i++] = offset >> 24 & 0xFF;
							register_addr[i++] = offset >> 16 & 0xFF;
							register_addr[i++] = offset >> 8 & 0xFF;
							register_addr[i++] = offset & 0xFF;
							register_addr[i++] = (record_size >> 8) & 0xFF; //records to read
							register_addr[i++] = record_size & 0xFF;//records to read
							register_addr[i++] = 0x00; //record offset
							register_addr[i++] = 0x00; //record offset
							register_addr[i++] = entry_width >> 8 & 0xFF;
							register_addr[i++] = entry_width & 0xFF;
							packet_dataOut = edmi_cli_read_file(fd, meter_id, register_addr, i, 1);
							if (packet_dataOut.len > 0)
							{
								address_offset = 22;
								actual_no_of_entries = packet_dataOut.data[address_offset] << 8 | packet_dataOut.data[address_offset + 1];
								for (y = 28; y < packet_dataOut.len; y++)
								{
									lp_packet_data.data[_index_++] = packet_dataOut.data[y];
						
								}
								lp_packet_data.len = _index_;
							}
						}
						else
						{				
							bool _done_ = false;
							int _record_size_ = record_size;
							actual_no_of_entries = 0;
							for (x = 0; x < 5; x++)
							{				
								i = 0;
								register_addr[i++] = load_survey_command >> 24 & 0xFF;
								register_addr[i++] = load_survey_command >> 16 & 0xFF;
								register_addr[i++] = load_survey_command >> 8 & 0xFF;
								register_addr[i++] = load_survey_command & 0xFF;
								register_addr[i++] = offset >> 24 & 0xFF;
								register_addr[i++] = offset >> 16 & 0xFF;
								register_addr[i++] = offset >> 8 & 0xFF;
								register_addr[i++] = offset & 0xFF;
								register_addr[i++] = (_record_size_ >> 8) & 0xFF; //records to read
								register_addr[i++] = _record_size_ & 0xFF;//records to read
								register_addr[i++] = 0x00; //record offset
								register_addr[i++] = 0x00; //record offset
								register_addr[i++] = entry_width >> 8 & 0xFF;
								register_addr[i++] = entry_width & 0xFF;
								packet_dataOut = edmi_cli_read_file(fd, meter_id, register_addr, i, 1);					
								if (packet_dataOut.len > 0)
								{
									address_offset = 22;
									int partial_no_of_entries = packet_dataOut.data[address_offset] << 8 | packet_dataOut.data[address_offset + 1];
									actual_no_of_entries += partial_no_of_entries;
									if (partial_no_of_entries <= _record_size_)
									{
										if (_record_size_ > actual_no_of_entries)
										{
											_record_size_ = _record_size_ - partial_no_of_entries;
										}
										else
										{
											_record_size_ = partial_no_of_entries;
										}
										offset += partial_no_of_entries;
									}
									else
									{
										_done_ = true;
									}
									for (y = 28; y < packet_dataOut.len - 3; y++)
									{
										lp_packet_data.data[_index_++] = packet_dataOut.data[y];
									}
									if (_done_)break;
								}
							}
							lp_packet_data.len = _index_;
						}
					}
					if (lp_packet_data.len > 0)
					{
						sprintf(strVar, "%s/%s_%s_%s.txt", lp_report_dir, meter_id, load_survey_type, str_lp_time);
						fp = fopen(strVar, "w");
						printf("Meter ID: %s\r\n", meter_id);
						sprintf(strVar, "Meter ID: %s\n", meter_id);
						fputs(strVar, fp);
						
						char lp_data_str[2048];
						if ((load_survey == 0x0305) || (load_survey == 0x0325)) { //load survey 1 and 2
							sprintf(strVar, "%s", "Interval Datetime,");
							printf("%s", strVar);
							fputs(strVar, fp);
						}
						for (y = 0; y <= no_of_channels; y++)//print the header
						{
							printf("%.50s", channel_name[y]);
							fprintf(fp, "%.50s", channel_name[y]);
							if (y != no_of_channels) {
								printf(", ");
								fputs(", ", fp);
							}
						}
						printf("\n");
						fputs("\n", fp);
						address_offset = 0;				
						for (x = 0; x < record_size; x++)
						{
							time_t _time_;
							short int hex_short;
							char _char_;
							float _float_;
							unsigned long long U_DWord_high, U_DWord_low;
							double _double_;
							int _long_;
							
							//print the interval time here for load surveys
							if ((load_survey == 0x0305) || (load_survey == 0x0325)) { //load survey 1 and 2
								_time_ = lp_start_time + (x*interval_time) + _offset_;
								strftime(str_lp_start_time, 30, "%Y-%m-%d %H:%M:%S", gmtime(&_time_));
								sprintf(strVar, "%s, ", str_lp_start_time);
								printf("%s", strVar);
								fputs(strVar, fp);
							}
							for (y = 0; y <= no_of_channels; y++)
							{
								char result_register[channel_size[y]];
								for (i = 0; i < channel_size[y]; i++)
								{
									result_register[i] = lp_packet_data.data[address_offset++];
								}
								switch (channel_type[y])
								{										
								case 'T': //time/date											
									_time_ = result_register[0] << 24 | result_register[1] << 16 | result_register[2] << 8 | result_register[3];
									_time_ += _offset_;
									strftime(str_lp_start_time, 30, "%Y-%m-%d %H:%M:%S", gmtime(&_time_));
									sprintf(strVar, "%s", str_lp_start_time);
									printf("%s", strVar);
									fputs(strVar, fp);
									break;											
								case 'H':
									hex_short = result_register[0] << 8 | result_register[1];
									sprintf(strVar, "%02X", hex_short);
									printf("%s", strVar);
									fputs(strVar, fp);
									break;
								case 'C':
									_char_ = result_register[0];
									sprintf(strVar, "%d", _char_);
									printf("%s", strVar);
									fputs(strVar, fp);
									break;
								case 'O':
									_float_ = (float)(result_register[0] << 24 | result_register[1] << 16 | result_register[2] << 8 | result_register[3])*channel_scaling_factor[y];
									sprintf(strVar, "%0.2f", _float_);	
									printf("%s", strVar);
									fputs(strVar, fp);
									break;
								case 'U':
									U_DWord_high = (result_register[0] << 24 | result_register[1] << 16 | result_register[2] << 8 | result_register[3]) & 0xFFFFFFFF;
									U_DWord_low = (result_register[4] << 24 | result_register[5] << 16 | result_register[6] << 8 | result_register[7]) & 0xFFFFFFFF;
									_double_ = (double)(U_DWord_high << 32 | U_DWord_low) * channel_scaling_factor[y];
									sprintf(strVar, "%0.2f", _double_);
									printf("%s", strVar);
									fputs(strVar, fp);
									break;								
								case 'L':
									_long_ = result_register[0] << 24 | result_register[1] << 16 | result_register[2] << 8 | result_register[3];
									sprintf(strVar, "%d", _long_);
									printf("%s", strVar);
									fputs(strVar, fp);
									break;
								}
								if (y != no_of_channels) {
									printf(", ");
									fputs(", ", fp);
								}
							}
							printf("\n");
							fputs("\n", fp);
						}	
						fclose(fp);
					}
				}
			}
		}
	}
}

void read_load_survey_atlas (int fd, char* meter_id, char* lp_report_dir) // survey type: 0=lp1, 1=lp2, 3=sag/swell
{
	FILE *fp = NULL;
	serial_packet packet_dataOut;
	//serial_packet lp_packet_data;
	unsigned long previous_day, current_day;
	unsigned long lp_time;
	long offset;
	char _date[15];
	char _year[5];
	char _month[3];
	char _day[3];
	serial_packet lp_data;
	time_t lp_start_time;
	static char str_lp_start_time[40];
	const unsigned long _offset_ = 820454400;
	unsigned int scale[32];
	unsigned int decimal_position[32];
	int no_of_channels;
	int interval_time;
	int no_of_intervals;
	
	timerec time_record;
	int x, y;
	int register_addr[256];
	char strVar[100];
	char datetime[30];
	int lp_days;
				
	sprintf (_date, "%s", _strings (get_ftime (), 0, 0x20));
	sprintf (_year, "%s", _strings (_date, 0, '-'));
	sprintf (_month, "%s", _strings (_date, 1, '-'));
	sprintf (_day, "%s", _strings (_date, 2, '-'));
	printf ("Y:%s M:%s D:%s\n", _year, _month, _day);
				
	for (lp_days = 1; lp_days < 4; lp_days++)
	{
		//get date of first LP record
		packet_dataOut = edmi_cli_single(fd, meter_id, 'R', 0xD800, 0); 
		if (packet_dataOut.len > 0)
		{
			//date of first LP record
			lp_time = packet_dataOut.data[15] << 24 | packet_dataOut.data[16] << 16 | packet_dataOut.data[17] << 8 | packet_dataOut.data[18];
			printf("LP Time = %lu\n", lp_time);
			
			//previous date
			time_record.date = atoi(_day) - (1*lp_days); //iterate through lp_days
			time_record.month = atoi(_month);
			time_record.year = atoi(_year) - 1996;
			time_record.hour = 0;
			time_record.minute = 15;
			time_record.second = 0;
			previous_day = TI_timerec_to_long(&time_record);
			printf("previous_day = %lu\n", previous_day);
			
			//current date
			time_record.date = atoi(_day); //current date
			time_record.month = atoi(_month);
			time_record.year = atoi(_year) - 1996;
			time_record.hour = 0;
			time_record.minute = 0;
			time_record.second = 0;
			current_day = TI_timerec_to_long(&time_record);
			printf("current_day = %lu\n", current_day);					

			//number of channels and interval time
			packet_dataOut = edmi_cli_single(fd, meter_id, 'R', 0xD806, 0);
			if (packet_dataOut.len > 0)
			{
				no_of_channels = (packet_dataOut.data[16] & 0x3f) / 2;
				interval_time = ((packet_dataOut.data[15] << 8 | packet_dataOut.data[16]) >> 6) & 0x3f;
						
				printf("no_of_channels = %d\n", no_of_channels);
				printf("interval_time = %d\n", interval_time);
						
				if (lp_time > previous_day) //first LP record is on a later time from yesterday
				{
					offset = 0;
					lp_start_time = lp_time + _offset_;
					//no_of_intervals = (((current_day - lp_time) / 60) / interval_time) + 1;
					//printf("no_of_intervals: %d\n", no_of_intervals);
				}
				else
				{
					offset = (previous_day - lp_time) / (interval_time * 60);
					lp_start_time = previous_day + _offset_;
					//no_of_intervals = (((current_day - previous_day) / 60) / interval_time) + 1;
					//printf("no_of_intervals: %d\n", no_of_intervals);
				}
				printf("offset (HEX) = %lX\n", offset);
				printf("offset (DEC) = %ld\n", offset);
						
						
				strftime(str_lp_start_time, 30, "%Y-%m-%d %H:%M:%S", gmtime(&lp_start_time));
				printf("lp_time: %s\n", str_lp_start_time);
						
				no_of_intervals = 1440 / interval_time;
				printf("no_of_intervals: %d\n", no_of_intervals);
						
				//get scale and decimal position
				int address = 0xD840;
				for (x = 0; x < no_of_channels; x++)
				{
					packet_dataOut = edmi_cli_single(fd, meter_id, 'R', address + x, 0);
					if (packet_dataOut.len > 0)
					{
						//read at offset 15
						unsigned int _scale = ((packet_dataOut.data[15] << 8 | packet_dataOut.data[14]) >> 10) & 0x03;
						switch (_scale)
						{
						case 0:
							scale[x] = 1;
							break;
						case 1:
							scale[x] = 1000;
							break;
						case 2:
							scale[x] = 1000000;
							break;
						case 3:
							scale[x] = 1000000000;
							break;
						default:
							scale[x] = 1;
						}
						unsigned int _decimal_position = ((packet_dataOut.data[15] << 8 | packet_dataOut.data[14]) >> 12) & 0x07;
						switch (_decimal_position)
						{
						case 0:
							decimal_position[x] = 1;
							break;
						case 1:
							decimal_position[x] = 10;
							break;
						case 2:
							decimal_position[x] = 100;
							break;
						case 3:
							decimal_position[x] = 1000;
							break;
						case 4:
							decimal_position[x] = 10000;
							break;
						case 5:
							decimal_position[x] = 100000;
						case 6:
							decimal_position[x] = 1000000;
						case 7:
							decimal_position[x] = 10000000;
						default:
							decimal_position[x] = 1;
						}
						printf("scale %d: %d\n", x, scale[x]);
						printf("decimal position %d: %d\n", x, decimal_position[x]);
					}
				}
						
				//read lp file
				register_addr[0] = 0x30;
				register_addr[1] = 0;
				register_addr[2] = (offset >> 24) & 0xff;
				register_addr[3] = (offset >> 16) & 0xff;
				register_addr[4] = (offset >> 8) & 0xff;
				register_addr[5] = offset & 0xff;
				register_addr[6] = 0;
				register_addr[7] = 0x75; //0x75 inititally read 68 intervals
				packet_dataOut = edmi_cli_read_file(fd, meter_id, register_addr, 8, 0);
				if (packet_dataOut.len > 0)
				{
					char total_read_intervals = packet_dataOut.data[20];
					y = 0;
					for (x = 21; x < (packet_dataOut.len - 3); x++)
					{
						lp_data.data[y++] = packet_dataOut.data[x];
					}
					if (total_read_intervals <= register_addr[7]) //more intervals to read
					{
						offset = offset + total_read_intervals;
						register_addr[0] = 0x30;
						register_addr[1] = 0;
						register_addr[2] = (offset >> 24) & 0xff;
						register_addr[3] = (offset >> 16) & 0xff;
						register_addr[4] = (offset >> 8) & 0xff;
						register_addr[5] = offset & 0xff;
						register_addr[6] = 0;
						register_addr[7] = 0x44; //inititally read 68 intervals
						packet_dataOut = edmi_cli_read_file(fd, meter_id, register_addr, 8, 0);								
						if (packet_dataOut.len > 0)
						{
							for (x = 21; x < (packet_dataOut.len - 3); x++)
							{
								lp_data.data[y++] = packet_dataOut.data[x];
							}
						}
					}
					//lp result here
					strftime(datetime, 30, "%Y_%m_%d_%H_%M_%S", gmtime(&lp_start_time));
					sprintf(strVar, "%s/%s_lp_%s.txt", lp_report_dir, meter_id, datetime);
					fp = fopen(strVar, "w");
					printf("Meter ID: %s\r\n", meter_id);
					sprintf(strVar, "Meter ID: %s\n", meter_id);
					fputs(strVar, fp);
							
					sprintf(strVar, "Modem time:\n");
					fputs(strVar, fp);
					sprintf(strVar, "Meter time:\n\n");
					fputs(strVar, fp);
							
					sprintf(strVar, "DateTime,");
					fputs(strVar, fp);
					for (y = 0; y < no_of_channels; y++)
					{
						if (y == no_of_channels - 1)
						{
							sprintf(strVar, "CH%d\n", y);
							fputs(strVar, fp);
									
						}
						else
						{
							sprintf(strVar, "CH%d,", y);
							fputs(strVar, fp);
									
						}
					}
					int interval_offset = interval_time * 60;
					for (x = 0; x < no_of_intervals; x++)
					{
						strftime(str_lp_start_time, 30, "%Y-%m-%d %H:%M:%S", gmtime(&lp_start_time));
						printf("%s,", str_lp_start_time);
						sprintf(strVar, "%s,", str_lp_start_time);
						fputs(strVar, fp);
								
						lp_start_time = lp_start_time + interval_offset;
						for (y = 0; y < no_of_channels; y++)
						{
							int interval_offset = 4*no_of_channels + 1;									
							float lp_value = lp_data.data[((x*interval_offset) + (4*y)) + 3] << 24 | lp_data.data[((x*interval_offset) + (4*y)) + 2] << 16 | lp_data.data[((x*interval_offset) + (4*y)) + 1] << 8 | lp_data.data[((x*interval_offset) + (4*y))];
							lp_value = (lp_value*scale[y]) / decimal_position[y];
							if (y == no_of_channels - 1)
							{
								printf("%0.2f", lp_value);	
								sprintf(strVar, "%0.2f", lp_value);
								fputs(strVar, fp);
							}
							else
							{
								printf("%0.2f,", lp_value);	
								sprintf(strVar, "%0.2f,", lp_value);
								fputs(strVar, fp);
							}
									
						}
						printf("\n");
						fputs("\n", fp);
					}
					fclose(fp);
				}
			}
		}
	}
}

void read_sag_swell_atlas (int fd, char* meter_id, char* lp_report_dir)
{
	const unsigned long _offset_ = 820454400;
	FILE *fp = NULL;
	serial_packet packet_dataOut;
	serial_packet lp_data;
	timerec time_record;
	time_t event_time;
	int x, y;
	int register_addr[256];
	char strVar[100];
	char datetime[30];
	bool event_start;
	bool thd_sag_swell_alarm;//0=sag_swell, 1=thd alarm
	bool sag_swell;//1=sag, 0=swell
	short phase;
	double duration;
	bool duration_field; //for end event only; 0=use use bytes 0-3 as duration field and ave=-1, 1=byte 0 as average reading bytes 1-3 as duration
	float amplitude;
	float ave_amplitude;
	
	register_addr[0] = 0x35;
	register_addr[1] = 0;
	register_addr[2] = 0;
	register_addr[3] = 0;
	register_addr[4] = 0;
	register_addr[5] = 0;
	register_addr[6] = 0x01;
	register_addr[7] = 0x4D; //read all available
	packet_dataOut = edmi_cli_read_file (fd, meter_id, register_addr, 8, 0);
	if (packet_dataOut.len > 0)
	{
		int entry_count = (packet_dataOut.len - 24) / 18;
		printf ("entry_count: %d\n", entry_count);
		if (entry_count > 0)
		{
			int offset = 21;
			sprintf (strVar, "%s/%s_sag_swell.txt", lp_report_dir, meter_id);
			fp = fopen (strVar, "w");
			printf ("Meter ID: %s\r\n", meter_id);
			sprintf (strVar, "Meter ID: %s\n", meter_id);
			fputs (strVar, fp);
							
			sprintf (strVar, "Modem time:\n");
			fputs (strVar, fp);
			sprintf (strVar, "Meter time:\n\n");
			fputs (strVar, fp);
			
			for (x = 0; x < entry_count; x++)
			{
				//check if start or end event triggered
				event_start = (packet_dataOut.data[(x * 18) + 1 + offset] >> 2) & 1;
				thd_sag_swell_alarm = (packet_dataOut.data[(x * 18) + 1 + offset] >> 3) & 1;

				if (event_start == true)//alarm is triggered start of event
				{				
					if (thd_sag_swell_alarm == 1)
					{
						//thd alarm
						sag_swell = 1;
						amplitude = (float)(packet_dataOut.data[(x * 18) + offset + 12]) / 10;
						ave_amplitude = (float)(packet_dataOut.data[(x * 18) + offset + 17]) / 10;					
					}
					else
					{
						//sag_swell alarm
						sag_swell = (packet_dataOut.data[(x * 18) + offset + 6] >> 7) & 1; //bit 7 is sag_swell bit
						amplitude = (float)(packet_dataOut.data[(x * 18) + offset + 12]);
						ave_amplitude = (float)(packet_dataOut.data[(x * 18) + offset + 17]);					
				
					}		
					phase = (packet_dataOut.data[(x * 18) + offset + 7]) & 3;
					duration = (float)(packet_dataOut.data[(x * 18) + offset + 16] << 16 | packet_dataOut.data[(x * 18) + offset + 15] << 8 | packet_dataOut.data[(x * 18) + offset + 14]) / 10;				
					event_time = (packet_dataOut.data[(x * 18) + offset + 11] << 24 | packet_dataOut.data[(x * 18) + offset + 10] << 16 | packet_dataOut.data[(x * 18) + offset + 9] << 8 | packet_dataOut.data[(x * 18) + offset + 8]) + _offset_;
					strftime (datetime, 30, "%Y-%m-%d %H:%M:%S", gmtime (&event_time));				
				}
				else//alarm is triggered end of event
				{				
					if (thd_sag_swell_alarm == 1)
					{
						//thd alarm
						sag_swell = 1;
					}
					else
					{
						//sag_swell alarm
						sag_swell = (packet_dataOut.data[(x * 18) + offset] >> 7) & 1; //bit 7 is sag_swell bit
				
					}				
					duration_field = packet_dataOut.data[(x * 18) + offset + 7] >> 2 & 1;
					if (duration_field == 1)
					{
						//byte 0 is average reading 1-3 for duration
						ave_amplitude = (float)packet_dataOut.data[(x * 18) + offset + 11];
						duration = (float)(packet_dataOut.data[(x * 18) + offset + 10] << 16 | packet_dataOut.data[(x * 18) + offset + 9] << 8 | packet_dataOut.data[(x * 18) + offset + 8]) / 10;
					}
					else
					{
						//byte 0-3 as duration, average reading=-1
						ave_amplitude = -1;
						duration = (double)(packet_dataOut.data[(x * 18) + offset + 11] << 24 | packet_dataOut.data[(x * 18) + offset + 10] << 16 | packet_dataOut.data[(x * 18) + offset + 9] << 8 | (packet_dataOut.data[(x * 18) + offset + 8] & 0xFF)) / 10;					
					}
					phase = (packet_dataOut.data[(x * 18) + offset + 7]) & 3;
					amplitude = (float)packet_dataOut.data[(x * 18) + offset + 6];
					event_time = (packet_dataOut.data[(x * 18) + offset + 5] << 24 | packet_dataOut.data[(x * 18) + offset + 4] << 16 | packet_dataOut.data[(x * 18) + offset + 3] << 8 | packet_dataOut.data[(x * 18) + offset + 2]) + _offset_;
					strftime (datetime, 30, "%Y-%m-%d %H:%M:%S", gmtime (&event_time));								
				}
				printf ("%s\t", datetime);
				printf ("%d\t", phase);
				printf ("%0.1f\t", amplitude);
				printf ("%0.1f\t\t", duration);
				printf ("%d\t", sag_swell);
				printf ("%0.1f\n", ave_amplitude);
				sprintf (strVar, "%s,%d,%0.1f,%0.1f,%d,%0.1f\n", datetime, phase, amplitude, duration, sag_swell, ave_amplitude);
				fputs (strVar, fp);
			}
			fclose (fp);
		}
	}
}

int main(int argc, char *argv[])
{
	if (amr_runtime_initialize() != 0) return 1;

	FILE *fp = NULL;
	int fd;
	char * BUFFER;
	long buff_len;
	char strVar[iec_data_len];
	char strVar2[2048];
	char strVar3[250];
	time_t timer;
	struct tm tm;
	char datetime[30];
	//char serial_port[30];
	//int baudrate;	
	int i, j, x, y;
	char log_dir[AMR_PATH_CAPACITY];
	
	serial_packet packet_dataIn;
	serial_packet packet_dataOut;
	asic_data inst_data;
	char remote_ipAddr[30];
	char alt_remote_ipAddr[30];
	int remote_port;
	
	//for hash 
	char license_key[50];
	
	int time_zone_offset;
	char server_time[30];
	char old_server_time[30];
	float vrms_a = 0, vrms_b = 0, vrms_c = 0, vab = 0, vbc = 0, vca = 0, irms_a = 0, irms_b = 0, irms_c = 0, freq = 0, pf = 0, watt = 0, va = 0, var = 0, ct = 0, pt = 0, vpha_a = 0, vpha_b = 0, vpha_c = 0, ipha_a = 0, ipha_b = 0, ipha_c = 0;
	float max_rec_kw_dmd = 0, max_del_kw_dmd = 0, max_pos_kvar_dmd = 0, max_neg_kvar_dmd = 0;
	char max_rec_kw_dmd_time[20], max_del_kw_dmd_time[20], max_pos_kvar_dmd_time[20], max_neg_kvar_dmd_time[20];
	double wh_del = 0, wh_rec = 0, wh_net = 0, wh_total = 0, varh_pos = 0, varh_neg = 0, varh_net = 0, varh_total = 0, vah_pos = 0, vah_neg = 0, vah_net = 0, vah_total = 0;
	int sn_integer, S_N, PT1H, PT1L, PT2, CT1, V1LN, V2LN, V3LN, VAB, VBC, VAC, IL1, IL2, IL3, WATT_TOTAL, VAR_TOTAL, VA_TOTAL, PF_TOTAL, FREQ, WH_REC, WH_DEL, WH_NET, WH_TOTAL, VARH_POS, VARH_NEG, VARH_NET, VARH_TOTAL, VAH_POS, VAH_NEG, VAH_NET, VAH_TOTAL;
	int VPHA_A, VPHA_B, VPHA_C;
	unsigned long long U_DWord_high, U_DWord_low;
	int modbus_data_offset, modbus_func_code;
	char config_file[30];
	double diff_time;
	int save_to_meter_data;
	char app_dir[AMR_PATH_CAPACITY];
	char meter_id[30];	
	int meter_id_len;
	char location[50];
	char location_meterID[50];
	
	config_t cfg;
	config_init(&cfg);
	const char* str;
	int int_val;
	
	//char* str1;
	//char* str2;
	
	char* start_pointer;
	char* end_pointer;
	int substr_len;
	char obis_code[10];
	char obis_code2[10];
	
	//ansi variables
	char ansi_usr[11];
	char ansi_pwd[21];
	char ansi_admin_pwd[21];
	int ansi_usrIdx;
	memset(ansi_usr, 0, 11);
	memset(ansi_pwd, 0, 21);
	memset(ansi_admin_pwd, 0, 21);
	int disconnect_failed = 0;
	int disconnect_state = 0;
	
	//modbus variables
	//char modbus_addr;
	char modbus_ip_address[30];	
	int modbus_address_offset;
	unsigned short int mbus_port;
	int modbus_sockfd;
	
	
	//RS232 settings
	struct termios options;
	unsigned char reverse_serial[6];
	unsigned char cmd_byte[4];
	
	int protocol;
	int read_ok = 0;
	int kwh_reading = 0;
	
	//used in s4e load profile
	unsigned long lp_mem_len;
	unsigned int lp_flags;
	unsigned char lp_formats;
	bool lp_set1_inhibit_overflow;
	bool lp_set2_inhibit_overflow;
	bool lp_set3_inhibit_overflow;
	bool lp_set4_inhibit_overflow;
	bool block_register_reading;
	bool running_pulse_accumulator;
	bool scalar_divisor_set1;
	bool scalar_divisor_set2;
	bool scalar_divisor_set3;
	bool scalar_divisor_set4;
	bool extended_interval_status;
	bool simple_interval_status;
	unsigned char supported_format;
	unsigned int no_of_blocks_set1;
	unsigned int no_of_intervals_set1;
	unsigned char no_of_channels_set1;	
	unsigned char maximum_interval_time_set1;
	unsigned int no_of_blocks_set2;
	unsigned int no_of_intervals_set2;
	unsigned char no_of_channels_set2;
	unsigned char maximum_interval_time_set2;
	unsigned int no_of_blocks_set3;
	unsigned int no_of_intervals_set3;
	unsigned char no_of_channels_set3;
	unsigned char maximum_interval_time_set3;
	unsigned int no_of_blocks_set4;
	unsigned int no_of_intervals_set4;
	unsigned char no_of_channels_set4;
	unsigned char maximum_interval_time_set4;	
		
	unsigned char lp_set_status_bfld;
	unsigned int nbr_valid_blks;
	unsigned int last_block_element;
	unsigned long last_block_seq_nbr;
	unsigned int nbr_unread_blocks;
	unsigned int nbr_valid_int;	
	
	unsigned int CHNL_FLAG_ch0;
	unsigned int LP_SOURCE_SELECT_ch0;
	unsigned int END_BLK_RDG_SOURCE_SELECT_ch0;
	unsigned int CHNL_FLAG_ch1;
	unsigned int LP_SOURCE_SELECT_ch1;
	unsigned int END_BLK_RDG_SOURCE_SELECT_ch1;
	unsigned int CHNL_FLAG_ch2;
	unsigned int LP_SOURCE_SELECT_ch2;
	unsigned int END_BLK_RDG_SOURCE_SELECT_ch2;
	unsigned int INT_FMT_CDE1;
	unsigned char no_of_bytes_perCh;
	unsigned int per_interval_len;
		
	int lp_block_len;
	int flags_len;
	int end_readings_len;
	int total_lp_len;
	lp_variables lp;
	lp_variables2 lp2;
	float k_factor;
	CLOCK_TBL clock_tbl;
	
	char company_number[30];
	char serial_number[30];
	char meter_dateTime[30];
	
	unsigned char blocks2read;
	
	char lp_bin_dir[AMR_PATH_CAPACITY];
	char hist_bin_dir[AMR_PATH_CAPACITY];
	char lp_report_dir[AMR_PATH_CAPACITY];
	char hist_report_dir[AMR_PATH_CAPACITY];
	
	ENERGY_DEMAND energy_demand;
	S4E_FACTOR s4e_factor;
	
	//zmd402
	char zmd402_lp[5];
	char obis_meter_id[30];
	char obis_date[10];
	char obis_time[10];
	char obis_v1[10];
	char obis_v2[10];
	char obis_v3[10];
	char obis_i1[10];
	char obis_i2[10];
	char obis_i3[10];
	char obis_wh_rec[10];
	char obis_wh_del[10];
	char obis_varh_pos[10];
	char obis_varh_neg[10];
	char obis_max_rec_kw_dmd[10];
	char obis_max_del_kw_dmd[10];
	char obis_max_pos_kavr_dmd[10];
	char obis_max_neg_kvar_dmd[10];
	char obis_v_ph_angle_a[10];
	char obis_v_ph_angle_b[10];
	char obis_v_ph_angle_c[10];
	char obis_i_ph_angle_a[10];
	char obis_i_ph_angle_b[10];
	char obis_i_ph_angle_c[10];
	
	//MK6 Load Profile
	int load_survey1 = 0;
	int load_survey2 = 0;
	int sag_swell = 0;
	
	//char cwd[256];
	char filename[AMR_PATH_CAPACITY];
	char c_field = 0x7b;
	
	int register_addr[20];
	
	timerec time_record; 
	
	switch (argc)
	{
	case 2:
		strcpy(meter_id, argv[1]);
		strcpy(config_file, default_config_file);
		disconnect_state = 2;
		modbus_dev_addr = 1;
		save_to_meter_data = 0;
		break;
	case 3:
		strcpy(meter_id, argv[1]);
		strcpy(config_file, argv[2]);
		disconnect_state = 2;
		modbus_dev_addr = 1;
		save_to_meter_data = 0;
		
		break;	
	case 4:
		strcpy(meter_id, argv[1]);
		strcpy(config_file, argv[2]);
		disconnect_state = atoi(argv[3]);
		x = 0;
		for (i = 0; i < strlen(argv[3]); i++)
		{
			if (ispunct(argv[3][i]))
			{
				x = 1;
				break;
			}
		}
		if (x == 0)
		{
			modbus_dev_addr = atoi(argv[3]);
		}
		else
		{
			strcpy(alt_remote_ipAddr, argv[3]);
		}			
		save_to_meter_data = 0; 
		break;
	case 5:
		strcpy(meter_id, argv[1]);
		strcpy(config_file, argv[2]);
		disconnect_state = atoi(argv[3]);
		x = 0;
		for (i = 0; i < strlen(argv[3]); i++)
		{
			if (ispunct(argv[3][i]))
			{
				x = 1;
				break;
			}
		}
		if (x == 0)
		{
			modbus_dev_addr = atoi(argv[3]);
		}
		else
		{
			strcpy(alt_remote_ipAddr, argv[3]);
		}
		save_to_meter_data = atoi(argv[4]);
		break;
	default:
		printf("Invalid number of arguments.. exiting.\n");
		exit(1);
	}
	
	//get program default directories
	if (!amr_path_join(app_dir, sizeof(app_dir), default_app_dir, "defaults.cfg"))
		return 1;
	if (!config_read_file(&cfg, app_dir)) {
		error("defaults.cfg File not found.. using program default", "");
	}	
	if (config_lookup_string(&cfg, "log_dir", &str))
	{
		if (!amr_path_resolve(log_dir, sizeof(log_dir), str)) return 1;
	}
	else
	{
		strcpy(log_dir, default_log_dir);
	}

	//load profile configuration file
	if (config_lookup_string(&cfg, "lp_dir", &str))
	{
		char lp_base[AMR_PATH_CAPACITY];
		if (!amr_path_resolve(lp_base, sizeof(lp_base), str) ||
		    !amr_path_join(lp_bin_dir, sizeof(lp_bin_dir), lp_base, "bin") ||
		    !amr_path_join(hist_bin_dir, sizeof(hist_bin_dir), lp_base, "bin") ||
		    !amr_path_join(lp_report_dir, sizeof(lp_report_dir), lp_base, "lp") ||
		    !amr_path_join(hist_report_dir, sizeof(hist_report_dir), lp_base, "hist"))
			return 1;
	}
	else
	{
		strcpy(lp_bin_dir, default_lp_bin_dir);
		strcpy(hist_bin_dir, default_hist_bin_dir);
		strcpy(lp_report_dir, default_lp_report_dir);
		strcpy(hist_report_dir, default_hist_report_dir);
	}
	
	if (!amr_path_join(app_dir, sizeof(app_dir), default_config_dir, "location.cfg"))
		return 1;
	if (!config_read_file (&cfg, app_dir)) {
		error ("location.cfg not found.. using defaults.cfg values", "");
	}
	if (config_lookup_string (&cfg, "location", &str))
	{
		strcpy (location, str);
	}	

/*
	//get hash license key
	sprintf (app_dir, "%s/license.cfg", default_config_dir);
	if (!config_read_file(&cfg, app_dir)) {
		sprintf (strVar, "%s not found... Exiting program.", app_dir);
		error (strVar, "");
		exit (1);
	}
	if (config_lookup_string (&cfg, "license_key", &str))
	{
		char *eptr;
		strcpy (license_key, str); 
	}
	else
	{
		strcpy (license_key, "");
	}	
*/
	
	//read config file
	if (!amr_path_join(app_dir, sizeof(app_dir), default_app_dir, config_file))
		return 1;
	
	if (!config_read_file(&cfg, app_dir)) {
		sprintf(strVar, "%s not found... Exiting program.", config_file);
		error(strVar, "");
		exit(1);
	}

	if (!config_lookup_int(&cfg, "verbose", &verbose))verbose = 0;	
	
	//TCP configuration (iec, modbus, etc)
	if (config_lookup_string(&cfg, "remote_ip_address", &str))
	{
		strcpy(remote_ipAddr, str); 
	}
	else
	{
		strcpy(remote_ipAddr, default_remote_ipAddr);
	}
	if (!config_lookup_int(&cfg, "remote_port", &remote_port))remote_port = default_remote_port; 
	
	//mbus/modbus dev addr
	config_lookup_int(&cfg, "mbus_dev_addr", &modbus_dev_addr);
	
	//serial protocol meters
	if (config_lookup_string(&cfg, "serial_port", &str))
	{
		strcpy(serial_port, str); 
	}
	else
	{
		strcpy(serial_port, default_serial_port);
	}
	
	//serial over tcp option
	if (!config_lookup_int(&cfg, "use_tcp_serial", &useTcpSerial))useTcpSerial = 0;
	
	//parity setting
	if (!config_lookup_int(&cfg, "enable_parity", &enableParity))enableParity = 0;
	
	//number of data bits
	if (!config_lookup_int(&cfg, "seven_data_bit", &sevenDataBit))sevenDataBit = 0;
	
	if (!config_lookup_int(&cfg, "baudrate", &baudrate))baudrate = default_baudrate;
	if (!config_lookup_int(&cfg, "baudrate2", &baudrate2))baudrate2 = baudrate;
	
	if (!config_lookup_int(&cfg, "serial_wait_timeout", &serial_wait_timeout))serial_wait_timeout = default_serial_wait_timeout;
	if (!config_lookup_int(&cfg, "serial_read_timeout", &serial_read_timeout))serial_read_timeout = default_serial_read_timeout;
	
//	sprintf(strVar, "%s/txtalert_enabled", default_config_dir);
//	if (access(strVar, F_OK) != -1)
//	{
//		if (!config_lookup_int(&cfg, "multiplex", &multiplex))multiplex = 0;
//	}
//	else
//	{
//		multiplex = 0;
//	}
	if (!config_lookup_int(&cfg, "multiplex", &multiplex))multiplex = 0;
	if (!config_lookup_int(&cfg, "modbus_relay_addr", &modbusRelayAddr))modbusRelayAddr = 1;
	
	//ansi meter configuration
	if (config_lookup_string(&cfg, "ansi_usr", &str))
	{
		strcpy(ansi_usr, str);
	}
	else
	{
		sprintf(ansi_usr, "EDMI");
	}
	if (config_lookup_string(&cfg, "ansi_pwd", &str))
	{
		strcpy(ansi_pwd, str);
	}
	else
	{
		ansi_pwd[0] = '\0';
	}
	if (config_lookup_string(&cfg, "ansi_admin_pwd", &str))
	{
		strcpy(ansi_admin_pwd, str);
	}
	else
	{
		strcpy(ansi_admin_pwd, ansi_pwd);
	}
	if (!config_lookup_int(&cfg, "ansi_idx", &ansi_usrIdx))ansi_usrIdx = 1;
	if (!config_lookup_int(&cfg, "meter_id_len", &meter_id_len))meter_id_len = strlen(meter_id);//meter_id_len = 10;
	
	//modbus configuration
	//if (!config_lookup_int (&cfg, "send_via_ip", &send_via_ip))send_via_ip = 0;	
	if (!config_lookup_int(&cfg, "SN_INTEGER", &sn_integer))sn_integer = 0;
	if (!config_lookup_int(&cfg, "S_N", &S_N))S_N = 0;
	
	if (!config_lookup_int(&cfg, "PT1H", &PT1H))PT1H = 0;
	if (!config_lookup_int(&cfg, "PT1L", &PT1L))PT1L = 0;
	if (!config_lookup_int(&cfg, "PT2", &PT2))PT2 = 0;
	if (!config_lookup_int(&cfg, "CT1", &CT1))CT1 = 0;
	
	if (!config_lookup_int(&cfg, "V1LN", &V1LN))V1LN = default_V1LN;
	if (!config_lookup_int(&cfg, "V2LN", &V2LN))V2LN = default_V2LN;
	if (!config_lookup_int(&cfg, "V3LN", &V3LN))V3LN = default_V3LN;
	if (!config_lookup_int(&cfg, "VAB", &VAB))VAB = 0;
	if (!config_lookup_int(&cfg, "VBC", &VBC))VBC = 0;
	if (!config_lookup_int(&cfg, "VAC", &VAC))VAC = 0;
	if (!config_lookup_int(&cfg, "IL1", &IL1))IL1 = default_IL1;
	if (!config_lookup_int(&cfg, "IL2", &IL2))IL2 = default_IL2;
	if (!config_lookup_int(&cfg, "IL3", &IL3))IL3 = default_IL3;
	if (!config_lookup_int(&cfg, "WATT_TOTAL", &WATT_TOTAL))WATT_TOTAL = default_WATT_TOTAL;
	if (!config_lookup_int(&cfg, "VAR_TOTAL", &VAR_TOTAL))VAR_TOTAL = default_VAR_TOTAL;
	if (!config_lookup_int(&cfg, "VA_TOTAL", &VA_TOTAL))VA_TOTAL = default_VA_TOTAL;	
	if (!config_lookup_int(&cfg, "PF_TOTAL", &PF_TOTAL))PF_TOTAL = default_PF_TOTAL;
	if (!config_lookup_int(&cfg, "FREQ", &FREQ))FREQ = default_FREQ;
	if (!config_lookup_int(&cfg, "WH_REC", &WH_REC))WH_REC = default_WH_REC;
	if (!config_lookup_int(&cfg, "WH_DEL", &WH_DEL))WH_DEL = default_WH_DEL;
	if (!config_lookup_int(&cfg, "WH_NET", &WH_NET))WH_NET = default_WH_NET;
	if (!config_lookup_int(&cfg, "WH_TOTAL", &WH_TOTAL))WH_TOTAL = default_WH_TOTAL;
	if (!config_lookup_int(&cfg, "VARH_POS", &VARH_POS))VARH_POS = default_VARH_POS;
	if (!config_lookup_int(&cfg, "VARH_NEG", &VARH_NEG))VARH_NEG = default_VARH_NEG;
	if (!config_lookup_int(&cfg, "VARH_NET", &VARH_NET))VARH_NET = default_VARH_NET;	
	if (!config_lookup_int(&cfg, "VARH_TOTAL", &VARH_TOTAL))VARH_TOTAL = default_VARH_TOTAL;
	if (!config_lookup_int(&cfg, "VAH_POS", &VAH_POS))VAH_POS = default_VAH_POS;
	if (!config_lookup_int(&cfg, "VAH_NEG", &VAH_NEG))VAH_NEG = default_VAH_NEG;
	if (!config_lookup_int(&cfg, "VAH_NET", &VAH_NET))VAH_NET = default_VAH_NET;
	if (!config_lookup_int(&cfg, "VAH_TOTAL", &VAH_TOTAL))VAH_TOTAL = default_VAH_TOTAL;
	if (!config_lookup_int(&cfg, "VPH_A", &VPHA_A))VPHA_A = default_VPHA_A;
	if (!config_lookup_int(&cfg, "VPH_B", &VPHA_B))VPHA_B = default_VPHA_B;
	if (!config_lookup_int(&cfg, "VPH_C", &VPHA_C))VPHA_C = default_VPHA_C;
	if (!config_lookup_int(&cfg, "modbus_data_offset", &modbus_data_offset))modbus_data_offset = default_modbus_data_offset;
	if (!config_lookup_int(&cfg, "modbus_func_code", &modbus_func_code))modbus_func_code = default_modbus_func_code;
	if (!config_lookup_int(&cfg, "modbus_address_offset", &modbus_address_offset))modbus_address_offset = default_modbus_address_offset;
	
	//zmd402 load profile
	if (config_lookup_string(&cfg, "load_profile", &str))
	{
		strcpy(zmd402_lp, str);
	}
	else
	{
		strcpy(zmd402_lp, zmd_default_lp);
	}
	
	if (config_lookup_string(&cfg, "OBIS_METER_ID", &str))
	{
		strcpy(obis_meter_id, str);
	}
	else
	{
		strcpy(obis_meter_id, defaultOBIS_METER_ID);
	}
	
	if (config_lookup_string(&cfg, "OBIS_DATE", &str))
	{
		strcpy(obis_date, str);
	}
	else
	{
		strcpy(obis_date, defaultOBIS_DATE);
	}
	
	if (config_lookup_string(&cfg, "OBIS_TIME", &str))
	{
		strcpy(obis_time, str);
	}
	else
	{
		strcpy(obis_time, defaultOBIS_TIME);
	}
	
	if (config_lookup_string(&cfg, "OBIS_V1", &str))
	{
		strcpy(obis_v1, str);
	}
	else
	{
		strcpy(obis_v1, defaultOBIS_V1);
	}
	
	if (config_lookup_string(&cfg, "OBIS_V2", &str))
	{
		strcpy(obis_v2, str);
	}
	else
	{
		strcpy(obis_v2, defaultOBIS_V2);
	}
	
	if (config_lookup_string(&cfg, "OBIS_V3", &str))
	{
		strcpy(obis_v3, str);
	}
	else
	{
		strcpy(obis_v3, defaultOBIS_V3);
	}
	
	if (config_lookup_string(&cfg, "OBIS_I1", &str))
	{
		strcpy(obis_i1, str);
	}
	else
	{
		strcpy(obis_i1, defaultOBIS_I1);
	}
	
	if (config_lookup_string(&cfg, "OBIS_I2", &str))
	{
		strcpy(obis_i2, str);
	}
	else
	{
		strcpy(obis_i2, defaultOBIS_I2);
	}
	
	if (config_lookup_string(&cfg, "OBIS_I3", &str))
	{
		strcpy(obis_i3, str);
	}
	else
	{
		strcpy(obis_i3, defaultOBIS_I3);
	}
	
	if (config_lookup_string(&cfg, "OBIS_WH_REC", &str))
	{
		strcpy(obis_wh_rec, str);
	}
	else
	{
		strcpy(obis_wh_rec, defaultOBIS_WH_REC);
	}
	
	if (config_lookup_string(&cfg, "OBIS_WH_DEL", &str))
	{
		strcpy(obis_wh_del, str);
	}
	else
	{
		strcpy(obis_wh_del, defaultOBIS_WH_DEL);
	}
	
	if (config_lookup_string(&cfg, "OBIS_VARH_POS", &str))
	{
		strcpy(obis_varh_pos, str);
	}
	else
	{
		strcpy(obis_varh_pos, defaultOBIS_VARH_POS);
	}
	
	if (config_lookup_string(&cfg, "OBIS_VARH_NEG", &str))
	{
		strcpy(obis_varh_neg, str);
	}
	else
	{
		strcpy(obis_varh_neg, defaultOBIS_VARH_NEG);
	}
	
	if (config_lookup_string(&cfg, "OBIS_MAX_REC_KW_DMD", &str))
	{
		strcpy(obis_max_rec_kw_dmd, str);
	}
	else
	{
		strcpy(obis_max_rec_kw_dmd, defaultOBIS_MAX_REC_KW_DMD);
	}
	
	if (config_lookup_string(&cfg, "OBIS_MAX_DEL_KW_DMD", &str))
	{
		strcpy(obis_max_del_kw_dmd, str);
	}
	else
	{
		strcpy(obis_max_del_kw_dmd, defaultOBIS_MAX_DEL_KW_DMD);
	}
	
	if (config_lookup_string(&cfg, "OBIS_MAX_POS_KAVR_DMD", &str))
	{
		strcpy(obis_max_pos_kavr_dmd, str);
	}
	else
	{
		strcpy(obis_max_pos_kavr_dmd, defaultOBIS_MAX_POS_KAVR_DMD);
	}
	
	if (config_lookup_string(&cfg, "OBIS_MAX_NEG_KVAR_DMD", &str))
	{
		strcpy(obis_max_neg_kvar_dmd, str);
	}
	else
	{
		strcpy(obis_max_neg_kvar_dmd, defaultOBIS_MAX_NEG_KVAR_DMD);
	}
	
	if (config_lookup_string(&cfg, "OBIS_V_PH_ANGLE_A", &str))
	{
		strcpy(obis_v_ph_angle_a, str);
	}
	else
	{
		strcpy(obis_v_ph_angle_a, defaultOBIS_V_PH_ANGLE_A);
	}
	
	if (config_lookup_string(&cfg, "OBIS_V_PH_ANGLE_B", &str))
	{
		strcpy(obis_v_ph_angle_b, str);
	}
	else
	{
		strcpy(obis_v_ph_angle_b, defaultOBIS_V_PH_ANGLE_B);
	}
	
	if (config_lookup_string(&cfg, "OBIS_V_PH_ANGLE_C", &str))
	{
		strcpy(obis_v_ph_angle_c, str);
	}
	else
	{
		strcpy(obis_v_ph_angle_c, defaultOBIS_V_PH_ANGLE_C);
	}
	
	if (config_lookup_string(&cfg, "OBIS_I_PH_ANGLE_A", &str))
	{
		strcpy(obis_i_ph_angle_a, str);
	}
	else
	{
		strcpy(obis_i_ph_angle_a, defaultOBIS_I_PH_ANGLE_A);
	}
	
	if (config_lookup_string(&cfg, "OBIS_I_PH_ANGLE_B", &str))
	{
		strcpy(obis_i_ph_angle_b, str);
	}
	else
	{
		strcpy(obis_i_ph_angle_b, defaultOBIS_I_PH_ANGLE_B);
	}
	
	if (config_lookup_string(&cfg, "OBIS_I_PH_ANGLE_C", &str))
	{
		strcpy(obis_i_ph_angle_c, str);
	}
	else
	{
		strcpy(obis_i_ph_angle_c, defaultOBIS_I_PH_ANGLE_C);
	}
	
	//EDMI MK6 load survey parameters
	if (!config_lookup_int (&cfg, "load_survey1", &load_survey1))load_survey1 = 0;
	if (!config_lookup_int (&cfg, "load_survey2", &load_survey2))load_survey2 = 0;
	if (!config_lookup_int (&cfg, "sag_swell", &sag_swell))sag_swell = 0;
	
	//others
	if (!config_lookup_int(&cfg, "time_zone_offset", &time_zone_offset))time_zone_offset = 0;
	if (!config_lookup_int(&cfg, "protocol", &protocol))protocol = 4;
	if (snprintf(location_meterID, sizeof(location_meterID), "%s_%s", location, meter_id) >= sizeof(location_meterID)) {
		fprintf(stderr, "Combined location and meter ID is too long\n");
		return 1;
	}
	if (!config_lookup_int(&cfg, "kwh_reading", &kwh_reading))kwh_reading = 0;
	//end of config file
	
	//check if folders are existing for load profile
	struct stat st = { 0 };

	if (stat(default_displaylog_dir, &st) == -1) {
		struct passwd *passwd_name;
		passwd_name = getpwnam("www-data");
		mkdir(default_displaylog_dir, 0755);
		if (passwd_name == NULL) {
			fprintf(stderr, "Cannot find www-data user for %s\n", default_displaylog_dir);
		} else if (chown(default_displaylog_dir, passwd_name->pw_uid, passwd_name->pw_gid) != 0) {
			perror("chown display log directory");
		}
		
	}
	
	if (stat(lp_bin_dir, &st) == -1) {
		mkdir(lp_bin_dir, 0755);
	}
	
	if (stat(hist_bin_dir, &st) == -1) {
		mkdir(hist_bin_dir, 0755);
	}
	
	if (stat(lp_report_dir, &st) == -1) {
		mkdir(lp_report_dir, 0755);
	}
	
	sprintf(strVar, "%s/block0", lp_report_dir);
	if (stat(strVar, &st) == -1)
	{
		mkdir(strVar, 0755);
	}
	
	if (stat(hist_report_dir, &st) == -1) {
		mkdir(hist_report_dir, 0755);
	}
	
	sprintf(strVar, "/tmp/buffer");
	if (stat(strVar, &st) == -1)
	{
		mkdir(strVar, 0755);
	}
	
	if (verbose) {
		printf ("Firmware Rev.: %s\n", softRev);
		printf ("Build : %s \n\n", build);
		printf ("Serial No.: %s\n", meter_id);
		printf ("config file: %s\n", config_file);
		printf ("Location ID: %s\n", location);
	}

#ifdef USE_LIC
	//open license key file
	sprintf (strVar, "%s/hash", license_key_dir);
	fp = fopen (strVar, "r");
	if (fp != NULL) {
		while (fgets (license_key, sizeof (license_key), fp)) {
			printf ("%s\n", license_key);
		}
	}
	else {
		printf ("Unable to open license file!\n");
		exit (1);	
	}
	fclose (fp);
 	if (check_license (license_key, hash_key) != 1)
	{
		if (verbose)printf ("Invalid license key...\n");
		exit (1);	
	}
#endif
	
	if (multiplex == 1)
	{
		fd = serialOpen(serial_port, 9600);
		if (fd >= 0)
		{
			if (!reset_modbus_relay(fd, modbusRelayAddr))
			{
				if (verbose)printf("Multiplex relay not found...\n");
				exit(1);					
			}
		
			if (!set_modbus_relay(fd, modbusRelayAddr, modbus_dev_addr, 255))
			{
				if (verbose)printf("Multiplex relay not found...\n");
				exit(1);			
			}
			delay_ms(1000);
		}
		else
		{
			if (verbose)printf("ERROR...\n");
			exit(1);
		}
	}
	
	if (useTcpSerial)
	{
		fd = connect_TCP(remote_ipAddr, remote_port, 2);
	}
	else
	{
		fd = serialOpen(serial_port, baudrate);
		if (fd < 0)
		{
			fprintf(stderr, "Unable to open serial port %s at %d baud: %s\n", serial_port, baudrate, strerror(errno));
			if (verbose)printf("ERROR...\n");
			exit(1);
		}
		tcgetattr(fd, &options);   // Read current options
		options.c_cflag &= ~CSIZE;  // Mask out size
		if (sevenDataBit)
		{
			options.c_cflag |= CS7;
		}
		else
		{
			options.c_cflag |= CS8;
		}
			
		if (enableParity)
		{
			options.c_cflag |= PARENB;  // Enable Parity - even by default
		}
		tcsetattr(fd, TCSANOW, &options);   // Set new options
	}
	
	switch (protocol) {
	case 0://EDMI NC30 ANSI
		if (fd)
		{
			for (i = 0; i < 10; i++)
			{
				packet_dataIn.data[i] = 0;
			}
			packet_dataIn.data[0] = 0x06;
			packet_dataIn.len = 10;
			send_serial (fd, packet_dataIn.data, packet_dataIn.len);
			
			//identify
			identify (fd, meter_id, meter_id_len, 0);
			//login name			
			login_name (fd, ansi_usr, ansi_usrIdx);
			//login usr pwd do not send ack
			login_password (fd, ansi_pwd, 1);
			//identify again don not expect ack
			seq = 0;
			identify (fd, meter_id, meter_id_len, 1);
			//login admin pwd
			login_password (fd, ansi_admin_pwd, 0);
			switch (disconnect_state)
			{
			case 0:	
				if (nc30_disconnectRelay (fd, 0))disconnect_failed = 1;
				if (verbose)printf ("RELAY CONNECTED..\n");
				break;
			case 1:
				if (nc30_disconnectRelay (fd, 1))disconnect_failed = 1;
				if (verbose)printf ("RELAY DISCONNECTED..\n");
				break;
			default:
				if (verbose)printf ("RELAY AS IS..\n");
				break;
			}
						
			inst_data = get_nc30Instantaneous (fd);
			if (inst_data.data_ok == 0) {				
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			vrms_a = inst_data.vrms_a;
			irms_a = inst_data.irms_a;
			watt = inst_data.w;						
			wh_total = get_nc30Energy (fd);
			if (wh_total == -1) {
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);	
				exit (2);
			}
			if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
			if (verbose)printf ("irms_a: %0.2f\n", irms_a);
			if (verbose)printf ("watts: %0.2f\n", watt);
			if (verbose)printf ("wh_total: %0.2f\n", wh_total);	
			//logout
			packet_dataIn.data[0] = 0x52;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		
			//disconnect
			packet_dataIn.data[0] = 0x21;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;
		
	case 1://DLT645 MK31
		if (fd)
		{
			//convert meter_id to bcd
			for (i = 0; i < 5; i++)
			{
				substring (strVar, meter_id, i + (i * 1), 2);				
				reverse_serial[4 - i] = hex_decode (strVar);
			}
			reverse_serial[5] = 0xAA; //padding
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x32;
			cmd_byte[2] =  0x33;
			cmd_byte[3] =  0x33;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d%02d%02d%02d", bcd_decimal (packet_dataIn.data[19] - 0x33), bcd_decimal (packet_dataIn.data[18] - 0x33), bcd_decimal (packet_dataIn.data[17] - 0x33), bcd_decimal (packet_dataIn.data[16] - 0x33), bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				wh_total = atof (strVar) / 100;
				if (verbose)printf ("wh total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x34;
			cmd_byte[2] =  0x34;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d", bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				vrms_a = atof (strVar) / 10;
				if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x34;
			cmd_byte[2] =  0x35;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d", bcd_decimal (packet_dataIn.data[16] - 0x33), bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				irms_a = atof (strVar) / 1000;
				if (verbose)printf ("irms_a: %0.2f\n", irms_a);
			}
			else
			{
				serialClose (fd);
				exit (2);
			}
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x33;
			cmd_byte[2] =  0x36;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d", bcd_decimal (packet_dataIn.data[16] - 0x33), bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				watt = (atof (strVar) / 10) / 1000;
				if (verbose)printf ("watt: %0.2f\n", watt);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
						
			cmd_byte[0] =  0x35;
			cmd_byte[1] =  0x33;
			cmd_byte[2] =  0xb3;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d", bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				freq = atof (strVar) / 100;
				if (verbose)printf ("freq: %0.2f\n", freq);
			}
			else
			{
				serialClose (fd);
				exit (2);
			}		
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}		
		break;
		
	case 2://modbus EDMI MK6
		if (fd)
		{
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_a = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_b = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_c = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_a = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_a: %0.2f\n", irms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_b = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_b: %0.2f\n", irms_b);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_c = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_c: %0.2f\n", irms_c);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				pf = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("pf: %0.2f\n", pf);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				freq = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("freq: %0.2f\n", freq);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				watt = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("watt: %0.2f\n", watt);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				var = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("var: %0.2f\n", var);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				va = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("va: %0.2f\n", va);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				wh_total = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("wh_total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				varh_total = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("varh_total: %0.2f\n", varh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vah_total = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("vah_total: %0.2f\n", vah_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 3: //MK29 DLT645
		if (fd)
		{
			//convert meter_id to bcd
			for (i = 0; i < 5; i++)
			{
				substring (strVar, meter_id, i + (i * 1), 2);				
				reverse_serial[4 - i] = hex_decode (strVar);
			}
			reverse_serial[5] = 0x00; //padding
			
			cmd_byte[0] =  0x52;
			cmd_byte[1] =  0xc3;
			//cmd_byte[0] =  0x42;
			//cmd_byte[1] =  0x17;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 2, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d%02d", bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33), bcd_decimal (packet_dataIn.data[13] - 0x33), bcd_decimal (packet_dataIn.data[12] - 0x33));
				wh_total = atof (strVar) / 100;
				if (verbose)printf ("wh total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}		
		break;
		
	case 4://s4e			
		if (fd)
		{				
			//identify
			identify (fd, "\20", 1, 0);
			//negotitate service
			negotiate (fd);
			//login name			
			login_name (fd, ansi_usr, ansi_usrIdx);
			//login usr pwd
			login_password (fd, ansi_pwd, 0);
			
			//get meter mode
			packet_dataOut = read_ansiRegister (fd, 8, 12); //MFG Table 12 � Meter Status
			if ((packet_dataOut.data[0] & 1) == 1)
			{
				METER_MODE = 0;//demand only
			}
			else
			{
				METER_MODE = 3;//demand/lp/tou
			}
			printf ("meter mode: %d\n", METER_MODE);
			
			sprintf (meter_id, "%s", get_ansi_serialNumber (fd));
			printf ("Meter ID: *%s*\n", meter_id);
			
			inst_data = get_s4eInstantaneous (fd);
			vrms_a = inst_data.vrms_a;
			vrms_b = inst_data.vrms_b;
			vrms_c = inst_data.vrms_c;
			irms_a = inst_data.irms_a;
			irms_b = inst_data.irms_b;
			irms_c = inst_data.irms_c;
			pf = inst_data.pf;
			va = inst_data.va;
			watt = inst_data.w;
				
			printf ("%0.2f\n", inst_data.irms_a);	
			printf ("%0.2f\n", inst_data.irms_b);	
			printf ("%0.2f\n", inst_data.irms_c);
	
			printf ("%0.2f\n", inst_data.vrms_a);	
			printf ("%0.2f\n", inst_data.vrms_b);	
			printf ("%0.2f\n", inst_data.vrms_c);
	
			printf ("%0.2f\n", inst_data.pf);
			printf ("%0.2f\n", inst_data.va);	
			printf ("%0.2f\n", inst_data.w);	
						
			energy_demand = get_s4eEnergy (fd);
			if (energy_demand.data_ok == 0) {
				if (verbose)printf ("ERROR...\n");				
				if (multiplex == 1)
				{
//					sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//					sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//					system(strVar);
					delay (2000);
					fd = serialOpen (serial_port, 9600);
					reset_modbus_relay (fd, modbusRelayAddr);
				}
				serialClose (fd);
				exit (2);
			}
			wh_rec = energy_demand.rec_kwh;
			wh_del = energy_demand.del_kwh;
			wh_total = wh_rec + wh_del;
			wh_net = wh_rec - wh_del;
			varh_pos = energy_demand.pos_kvarh;
			varh_neg = energy_demand.neg_kvarh;
			varh_total = varh_pos + varh_neg;
			varh_net = varh_pos - varh_neg;
			max_rec_kw_dmd = energy_demand.max_demand1;
			max_del_kw_dmd = energy_demand.max_demand2;
			max_pos_kvar_dmd = energy_demand.max_demand3;
			max_neg_kvar_dmd = energy_demand.max_demand5;
						
			wh_total = energy_demand.rec_kwh;
			varh_total = energy_demand.pos_kvarh;
			max_rec_kw_dmd = energy_demand.max_demand1;
			max_del_kw_dmd = 0;
			max_pos_kvar_dmd = 0;
			max_neg_kvar_dmd = 0;
			sprintf (max_rec_kw_dmd_time, "%s", energy_demand.max_demand1_time);
			sprintf (max_del_kw_dmd_time, "%s", energy_demand.max_demand2_time);
			sprintf (max_pos_kvar_dmd_time, "%s", energy_demand.max_demand3_time);
			sprintf (max_neg_kvar_dmd_time, "%s", energy_demand.max_demand4_time);
			
			printf ("nbr of dmd reset: %d\n", energy_demand.nbr_demand_reset);
			printf ("rec_kwh\t: %0.2f\n", energy_demand.rec_kwh);
			printf ("del kwh\t: %0.2f\n", energy_demand.del_kwh);
			printf ("pos_kvarh\t: %0.2f\n", energy_demand.pos_kvarh);
			printf ("neg kavarh\t: %0.2f\n", energy_demand.neg_kvarh);
			printf ("kvah\t: %0.2f\n", energy_demand.kvah);
			printf ("cum kw\t: %0.2f\n", energy_demand.cum_kw);
			printf ("cont cum kw\t: %0.2f\n", energy_demand.cont_cum_kw);
			printf ("max demand1\t: %s %0.2f\n", energy_demand.max_demand1_time, energy_demand.max_demand1);
			printf ("max demand2\t: %s %0.2f\n", energy_demand.max_demand2_time, energy_demand.max_demand2);
			printf ("max demand3\t: %s %0.2f\n", energy_demand.max_demand3_time, energy_demand.max_demand3);
			printf ("max demand4\t: %s %0.2f\n", energy_demand.max_demand4_time, energy_demand.max_demand4);
			printf ("max demand5\t: %s %0.2f\n", energy_demand.max_demand5_time, energy_demand.max_demand5);
			
			if (METER_MODE > 0)//meter is not demand only
			{
				if (access ("/tmp/lp_read", F_OK) != -1) {	 //check if time to read lp	
					//unlink ("/tmp/lp_read");
					//read k_factor
					s4e_factor = get_s4e_kFactor (fd);
					k_factor = s4e_factor.k_factor;
					//read Actual Load Profile S61
					packet_dataOut = read_ansiRegister (fd, 0, 61);
					if (packet_dataOut.len == 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
					lp_mem_len = packet_dataOut.data[3] << 24 | packet_dataOut.data[2] << 16 | packet_dataOut.data[1] << 8 | packet_dataOut.data[0];
					lp_flags = packet_dataOut.data[5] << 8 | packet_dataOut.data[4];
					lp_formats = packet_dataOut.data[6];
					no_of_blocks_set1 = packet_dataOut.data[8] << 8 | packet_dataOut.data[7];
					no_of_intervals_set1 = packet_dataOut.data[10] << 8 | packet_dataOut.data[9];
					no_of_channels_set1 = packet_dataOut.data[11];
					maximum_interval_time_set1 = packet_dataOut.data[12];
			
					printf ("lp_mem_len: %lu\n", lp_mem_len);
					printf ("lp_flags: %04X\n", lp_flags);
					printf ("lp_formats: %02X\n", lp_formats);
					printf ("no_of_blocks_set1: %d\n", no_of_blocks_set1);
					printf ("no_of_intervals_set1: %d\n", no_of_intervals_set1);
					printf ("no_of_channels_set1: %d\n", no_of_channels_set1);
					printf ("maximum_interval_time_set1: %d\n", maximum_interval_time_set1);
			
					//Load Profile Control Register
					packet_dataOut = read_ansiRegister (fd, 0, 62);
					if (packet_dataOut.len == 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
					switch (no_of_channels_set1)
					{
					case 1:
				
						CHNL_FLAG_ch0 = packet_dataOut.data[0];
						LP_SOURCE_SELECT_ch0 = packet_dataOut.data[1];
						END_BLK_RDG_SOURCE_SELECT_ch0 = packet_dataOut.data[2];
			
						INT_FMT_CDE1 = packet_dataOut.data[3]; 
						break;
					case 2:
						CHNL_FLAG_ch0 = packet_dataOut.data[0];
						LP_SOURCE_SELECT_ch0 = packet_dataOut.data[1];
						END_BLK_RDG_SOURCE_SELECT_ch0 = packet_dataOut.data[2];
			
						CHNL_FLAG_ch1 = packet_dataOut.data[3];
						LP_SOURCE_SELECT_ch1 = packet_dataOut.data[4];
						END_BLK_RDG_SOURCE_SELECT_ch1 = packet_dataOut.data[5];
			
						INT_FMT_CDE1 = packet_dataOut.data[6];
						break;
				
					case 3:
						CHNL_FLAG_ch0 = packet_dataOut.data[0];
						LP_SOURCE_SELECT_ch0 = packet_dataOut.data[1];
						END_BLK_RDG_SOURCE_SELECT_ch0 = packet_dataOut.data[2];
			
						CHNL_FLAG_ch1 = packet_dataOut.data[3];
						LP_SOURCE_SELECT_ch1 = packet_dataOut.data[4];
						END_BLK_RDG_SOURCE_SELECT_ch1 = packet_dataOut.data[5];
			
						CHNL_FLAG_ch2 = packet_dataOut.data[6];
						LP_SOURCE_SELECT_ch2 = packet_dataOut.data[7];
						END_BLK_RDG_SOURCE_SELECT_ch2 = packet_dataOut.data[8];
			
						INT_FMT_CDE1 = packet_dataOut.data[9];
						break;
					}
			
					switch (INT_FMT_CDE1)
					{
					case 1:
						no_of_bytes_perCh = 1;
						break;
					case 2:
						no_of_bytes_perCh = 2;
						break;
					case 4:
						no_of_bytes_perCh = 4;
						break;
					case 8:
						no_of_bytes_perCh = 1;
						break;
					case 16:
						no_of_bytes_perCh = 2;
						break;
					case 32:
						no_of_bytes_perCh = 4;
						break;				
					}
			
					printf ("no_of_bytes_perCh: %d\n", no_of_bytes_perCh);												
					//Load Profile Status
					packet_dataOut = read_ansiRegister (fd, 0, 63);
					if (packet_dataOut.len == 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
					lp_set_status_bfld = packet_dataOut.data[0];
					nbr_valid_blks = packet_dataOut.data[2] << 8 | packet_dataOut.data[1];
					last_block_element = packet_dataOut.data[4] << 8 | packet_dataOut.data[3];
					last_block_seq_nbr = packet_dataOut.data[8] << 24 | packet_dataOut.data[7] << 16 | packet_dataOut.data[6] << 8 | packet_dataOut.data[5];
					nbr_unread_blocks = packet_dataOut.data[10] << 8 | packet_dataOut.data[9];
					nbr_valid_int = packet_dataOut.data[12] << 8 | packet_dataOut.data[11];
			
					if ((no_of_channels_set1 == 3) | (no_of_channels_set1 == 2))
					{
						flags_len = 2;
					}
					else
					{
						flags_len = 1;
					}
					lp_block_len = 5 + (no_of_bytes_perCh * no_of_channels_set1 * no_of_intervals_set1) + (flags_len * no_of_intervals_set1);
					total_lp_len = lp_block_len * nbr_valid_blks;
					per_interval_len = flags_len + (no_of_bytes_perCh * no_of_channels_set1);
			
					printf ("lp_block_len: %d\n", lp_block_len);
					printf ("total_lp_len: %d\n", total_lp_len);
					printf ("per_interval_len: %d\n", per_interval_len);
					printf ("lp_set_status_bfld: %02X\n", lp_set_status_bfld);
					printf ("nbr_valid_blks: %d\n", nbr_valid_blks);
					printf ("last_block_element: %d\n", last_block_element);
					printf ("last_block_seq_nbr: %lu\n", last_block_seq_nbr);
					printf ("nbr_unread_blocks: %d\n", nbr_unread_blocks);
					printf ("nbr_valid_int: %d\n", nbr_valid_int);
			
					//set no of blocks to read (procedure initiate manufacturing procedure 11 (0x0B)
					if (nbr_of_blocks_to_read == 0)
					{
						blocks2read = (unsigned char)nbr_valid_blks;
					}
					else
					{
						blocks2read = nbr_of_blocks_to_read;
					}
				
					//procedure initiate lp read
					packet_dataIn.data[0] = 0x40;
					packet_dataIn.data[1] = 0x00;
					packet_dataIn.data[2] = 0x07;
					packet_dataIn.data[3] = 0x00;
					packet_dataIn.data[4] = 0x09;
					packet_dataIn.data[5] = 0x0B;
					packet_dataIn.data[6] = 0x08;
					packet_dataIn.data[7] = 0x00;
					packet_dataIn.data[8] = 0x00;
					packet_dataIn.data[9] = 0x00;
					packet_dataIn.data[10] = 0x00;
					packet_dataIn.data[11] = 0x00;
					packet_dataIn.data[12] = nbr_of_blocks_to_read; //(unsigned char)nbr_valid_blks; //no of block to read
					packet_dataIn.data[13] = 0x00;
					packet_dataIn.data[14] = 0;	
					packet_dataIn.len = 15;
					for (x = 0; x < 9; x++)
					{
						packet_dataIn.data[14] += packet_dataIn.data[x + 5];
					}			
					packet_dataIn.data[14] = ~(packet_dataIn.data[14]) + 1;
					packet_dataOut = read_ansiSerial (fd, packet_dataIn);
					if (packet_dataOut.len == 0) {
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						exit (2);
					}
					//read lp all days			
					sprintf (strVar, "%s/tanc_s64.bin", lp_bin_dir);
					if (read_ansiRegister_binFile (fd, 0, 64, strVar) > 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
			
					//read history log
					sprintf (strVar, "%s/tanc_s74.bin", hist_bin_dir);
					//read_ansiRegister_binFile (fd, 0, 74, strVar);
					if (read_ansiRegister_binFile (fd, 0, 74, strVar) > 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
			
					sprintf (meter_dateTime, "%s", get_ansi_dateTime (fd));
					sprintf (serial_number, "%s", get_ansi_serialNumber (fd));
					sprintf (company_number, "%s", get_ansi_companyNumber (fd));
			
					printf ("Meter date : %s\n", meter_dateTime);
					printf ("Meter S/N : %s\n", serial_number);
					printf ("Meter C/N : %s\n", company_number);
			
					lp.lp_block_len = lp_block_len;
					lp.maximum_interval_time_set1 = maximum_interval_time_set1;
					lp.nbr_valid_int = nbr_valid_int; //read only available intervals on block 0
					lp.no_of_bytes_perCh = no_of_bytes_perCh;
					lp.no_of_channels_set1 = no_of_channels_set1;
					lp.no_of_intervals_set1 = no_of_intervals_set1;
					lp.per_interval_len = per_interval_len;
			
					sprintf (lp2.company_number, "%s", company_number);
					sprintf (lp2.serial_number, "%s", serial_number);
					sprintf (lp2.meter_time, "%s", meter_dateTime);
					sprintf (lp2.modem_time, "%s", get_ftime ());
			
					for (x = 0; x < blocks2read; x++)//do not extract block 0 as it is incomplete
					{
						lp_extract_s4e (lp, lp2, x, k_factor, lp_bin_dir, lp_report_dir);
					}
			
					history_log (lp2, hist_bin_dir, hist_report_dir);
				}		
			}
			/*
			wait_service (fd);
			printf ("change date time..\n");
			set_ansi_dateTime (fd, get_ftime ());
			*/
			
			//logout
			packet_dataIn.data[0] = 0x52;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		
			//disconnect
			packet_dataIn.data[0] = 0x21;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;
		
	case 5://microstar C2000/P2000 iec62056-21
		if (fd)
		{
			for (y = 0; y < 5; y++)
			{
				packet_dataOut = iec_identify (fd, meter_id);
				if (packet_dataOut.len > 0)
				{
					break;
				}
			}
			
			if (packet_dataOut.len > 0)
			{
				packet_dataOut = iec_ackWrite (fd, '1');
			
				if (baudrate != baudrate2)
				{
					if ((fd = serialOpen (serial_port, baudrate2)) < 0) {
						fp = fopen ("./txtalert.err", "a");
						timer = time (NULL);
						fprintf (fp, "%s Error loading Serial Port...\n", trim (asctime (localtime (&timer))));
						fclose (fp);
						exit (1);
					}
					tcgetattr (fd, &options);   // Read current options
					options.c_cflag &= ~CSIZE;  // Mask out size
					options.c_cflag |= CS7;     // Or in 7-bits
					options.c_cflag |= PARENB;  // Enable Parity - even by default
					tcsetattr (fd, TCSANOW, &options);   // Set new options	
				}
			
				packet_dataOut = iec_ackRead (fd);
				if (packet_dataOut.len > 0)
				{				
					sprintf (strVar, "1-0:0.9.1()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("Time: %s\n", strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
			
					sprintf (strVar, "1-0:0.9.2()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("Date: %s\n", strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
			
					sprintf (strVar, "1-1:32.7.0()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("vrms_a: %s\n", strVar);
						vrms_a = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
					
					sprintf (strVar, "1-1:52.7.0()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("vrms_b: %s\n", strVar);
						vrms_b = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
					
					sprintf (strVar, "1-1:72.7.0()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("vrms_c: %s\n", strVar);
						vrms_c = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
			
					sprintf (strVar, "1-1:31.7.0()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("irms_a: %s\n", strVar);
						irms_a = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
					
					sprintf (strVar, "1-1:51.7.0()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("irms_b: %s\n", strVar);
						irms_b = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
					
					sprintf (strVar, "1-1:71.7.0()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("irms_c: %s\n", strVar);
						irms_c = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
			
					sprintf (strVar, "1-1:13.7.0()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("pf: %s\n", strVar);
						pf = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
					
					for (y = 0; y < 5; y++)
					{
						sprintf (strVar, "1-1:1.6.0()"); 
						packet_dataOut = get_iecData (fd, "R1", strVar);
						if (packet_dataOut.len > 0)
						{
							break;
						}
						delay (500);
					}
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("max_rec_kw_dmd: %s\n", strVar);
						max_rec_kw_dmd = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}			
				
					sprintf (strVar, "1-1:1.7.0()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("watt: %s\n", strVar);
						watt = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
										
					sprintf (strVar, "1-1:1.8.0()");
					packet_dataOut = get_iecData (fd, "R1", strVar);
					if (packet_dataOut.len > 0)
					{
						sprintf (strVar, "%s", extract_obis_out (packet_dataOut));
						printf ("wh_total: %s\n", strVar);
						wh_total = atof (strVar);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
					iec_logoff (fd);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					iec_logoff (fd);
					serialClose (fd);
					exit (1);
				}						
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}		
		break;
		
	case 6://L+G ZMD402CT iec62056-21
		if (fd)
		{
			packet_dataOut = iec_identify (fd, "");
			if (packet_dataOut.len > 0)
			{		
				if (baudrate != baudrate2)
				{
					if ((fd = serialOpen (serial_port, baudrate2)) < 0) {
						fp = fopen ("./txtalert.err", "a");
						timer = time (NULL);
						fprintf (fp, "%s Error loading Serial Port...\n", trim (asctime (localtime (&timer))));
						fclose (fp);
						exit (1);
					}
					tcgetattr (fd, &options);   // Read current options
					options.c_cflag &= ~CSIZE;  // Mask out size
					if (sevenDataBit)
					{
						options.c_cflag |= CS7;
					}
					else
					{
						options.c_cflag |= CS8;
					}
					if (enableParity)
					{
						options.c_cflag |= PARENB;  // Enable Parity - even by default
					}
					tcsetattr (fd, TCSANOW, &options);   // Set new options
				}
				packet_dataOut = iec_ackWrite (fd, '0');			
				printf ("receiving data..\n");
				packet_dataOut = iec_ackRead (fd);
				if (packet_dataOut.len > 0)
				{				
					for (i = 0; i < packet_dataOut.len; i++)
					{
						strVar[i] = (char)packet_dataOut.data[i];
					}

					char _str1[20];
					char _str2[20];
				
					strcpy (obis_code, obis_meter_id);
					sprintf (meter_id, "%s", get_obis_string (strVar, obis_code));
				
					strcpy (obis_code, obis_date);
					sprintf (_str1, "%s", get_obis_string (strVar, obis_code));
					strcpy (obis_code, obis_time);
					sprintf (_str2, "%s", get_obis_string (strVar, obis_code));				
					if (snprintf(meter_dateTime, sizeof(meter_dateTime), "20%s %s", _str1, _str2) >= sizeof(meter_dateTime)) return 1;
			
					sprintf (lp2.serial_number, "%s", meter_id);
					sprintf (lp2.meter_time, "%s", meter_dateTime);
					sprintf (lp2.modem_time, "%s", get_ftime ());
					printf ("meter_id: %s\n", lp2.serial_number);
					printf ("meter_dateTime: %s\n", lp2.meter_time);
					printf ("modem_dateTime: %s\n", lp2.modem_time);
				
					strcpy (obis_code, obis_v1);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vrms_a = atof (strVar2);
					printf ("vrms_a: %0.2f\n", vrms_a);
				
					strcpy (obis_code, obis_v2);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vrms_b = atof (strVar2);
					printf ("vrms_b: %0.2f\n", vrms_b);
			
					strcpy (obis_code, obis_v3);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vrms_c = atof (strVar2);
					printf ("vrms_c: %0.2f\n", vrms_c);
				
					strcpy (obis_code, obis_i1);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					irms_a = atof (strVar2);
					printf ("irms_a: %0.2f\n", irms_a);
				
					strcpy (obis_code, obis_i2);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					irms_b = atof (strVar2);
					printf ("irms_b: %0.2f\n", irms_b);
			
					strcpy (obis_code, obis_i3);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					irms_c = atof (strVar2);
					printf ("irms_c: %0.2f\n", irms_c);
				
					strcpy (obis_code, obis_wh_rec);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					wh_rec = atof (strVar2);
					printf ("wh_rec: %0.2f\n", wh_rec);
				
					strcpy (obis_code, obis_wh_del);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					wh_del = atof (strVar2);
					printf ("wh_del: %0.2f\n", wh_del);
				
					wh_total = wh_rec + wh_del;
					wh_net = wh_rec - wh_del;
					printf ("wh_net: %0.2f\n", wh_net);
					printf ("wh_total: %0.2f\n", wh_total);
				
					strcpy (obis_code, obis_varh_pos);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					varh_pos = atof (strVar2);
					printf ("varh_pos: %0.2f\n", varh_pos);
				
					strcpy (obis_code, obis_varh_neg);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					varh_neg = atof (strVar2);
					printf ("varh_neg: %0.2f\n", varh_neg);
				
					strcpy (obis_code, obis_max_rec_kw_dmd);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					max_rec_kw_dmd = atof (strVar2);
					printf ("max_rec_kw_dmd: %0.2f\n", max_rec_kw_dmd);
				
					strcpy (obis_code, obis_max_rec_kw_dmd);
					sprintf (strVar2, "%s", get_obis_aux_string (strVar, obis_code));
					if (snprintf(max_rec_kw_dmd_time, sizeof(max_rec_kw_dmd_time), "20%s", strVar2) >= sizeof(max_rec_kw_dmd_time)) return 1;
					printf ("max_rec_kw_dmd_time: %s\n", max_rec_kw_dmd_time);
				
					strcpy (obis_code, obis_max_del_kw_dmd);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					max_del_kw_dmd = atof (strVar2);
					printf ("max_del_kw_dmd: %0.2f\n", max_del_kw_dmd);
				
					strcpy (obis_code, obis_max_del_kw_dmd);
					if (snprintf(max_del_kw_dmd_time, sizeof(max_del_kw_dmd_time), "20%s", get_obis_aux_string (strVar, obis_code)) >= sizeof(max_del_kw_dmd_time)) return 1;
					printf ("max_del_kw_dmd_time: %s\n", max_del_kw_dmd_time);
				
					strcpy (obis_code, obis_max_pos_kavr_dmd);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					max_pos_kvar_dmd = atof (strVar2);
					printf ("max_pos_kvar_dmd: %0.2f\n", max_pos_kvar_dmd);
				
					strcpy (obis_code, obis_max_pos_kavr_dmd);
					if (snprintf(max_pos_kvar_dmd_time, sizeof(max_pos_kvar_dmd_time), "20%s", get_obis_aux_string (strVar, obis_code)) >= sizeof(max_pos_kvar_dmd_time)) return 1;
					printf ("max_pos_kvar_dmd_time: %s\n", max_pos_kvar_dmd_time);
				
					strcpy (obis_code, obis_max_neg_kvar_dmd);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					max_neg_kvar_dmd = atof (strVar2);
					printf ("max_neg_kvar_dmd: %0.2f\n", max_neg_kvar_dmd);
				
					strcpy (obis_code, obis_max_neg_kvar_dmd);
					if (snprintf(max_neg_kvar_dmd_time, sizeof(max_neg_kvar_dmd_time), "20%s", get_obis_aux_string (strVar, obis_code)) >= sizeof(max_neg_kvar_dmd_time)) return 1;
					printf ("max_neg_kvar_dmd_time: %s\n", max_neg_kvar_dmd_time);
				
					strcpy (obis_code, obis_v_ph_angle_a);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vpha_a = atof (strVar2);
					printf ("Volage Ph Angle A: %0.2f\n", vpha_a);
				
					strcpy (obis_code, obis_v_ph_angle_b);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vpha_b = atof (strVar2);
					printf ("Volage Ph Angle B: %0.2f\n", vpha_b);
				
					strcpy (obis_code, obis_v_ph_angle_c);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vpha_c = atof (strVar2);
					printf ("Volage Ph Angle C: %0.2f\n", vpha_c);
				
					strcpy (obis_code, obis_i_ph_angle_a);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					ipha_a = atof (strVar2);
					printf ("Current Ph Angle A: %0.2f\n", ipha_a);
				
					strcpy (obis_code, obis_i_ph_angle_b);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					ipha_b = atof (strVar2);
					printf ("Current Ph Angle B: %0.2f\n", ipha_b);
				
					strcpy (obis_code, obis_i_ph_angle_c);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					ipha_c = atof (strVar2);
					printf ("Current Ph Angle C: %0.2f\n", ipha_c);			
				
					if (access ("/tmp/lp_read", F_OK) != -1) //check if time to read lp	
					{	 					
						//read load profile
						if (baudrate != baudrate2)
						{
							if ((fd = serialOpen (serial_port, baudrate)) < 0) {
								fp = fopen ("./txtalert.err", "a");
								timer = time (NULL);
								fprintf (fp, "%s Error loading Serial Port...\n", trim (asctime (localtime (&timer))));
								fclose (fp);
								exit (1);
							}
							tcgetattr (fd, &options);   // Read current options
							options.c_cflag &= ~CSIZE;  // Mask out size
							if (sevenDataBit)
							{
								options.c_cflag |= CS7;
							}
							else
							{
								options.c_cflag |= CS8;
							}
							if (enableParity)
							{
								options.c_cflag |= PARENB;  // Enable Parity - even by default
							}
							tcsetattr (fd, TCSANOW, &options);   // Set new options
						}
				
						packet_dataOut = iec_identify (fd, "");
						if (packet_dataOut.len > 0)
						{
							if (baudrate != baudrate2)
							{
								if ((fd = serialOpen (serial_port, baudrate2)) < 0) {
									fp = fopen ("./txtalert.err", "a");
									timer = time (NULL);
									fprintf (fp, "%s Error loading Serial Port...\n", trim (asctime (localtime (&timer))));
									fclose (fp);
									exit (1);
								}
								tcgetattr (fd, &options);   // Read current options
								options.c_cflag &= ~CSIZE;  // Mask out size
								if (sevenDataBit)
								{
									options.c_cflag |= CS7;
								}
								else
								{
									options.c_cflag |= CS8;
								}
								if (enableParity)
								{
									options.c_cflag |= PARENB;  // Enable Parity - even by default
								}
								tcsetattr (fd, TCSANOW, &options);   // Set new options
							}
							int dlms = 1;
							if (dlms) //use HDLC/DLMS protocol
							{
								iec_ackWrite_B (fd, baudrate2, '2'); //change to mode E (DLMS)
								
							}
							else //use IEC protocol
							{
								packet_dataOut = iec_ackWrite (fd, '1');
								printf ("receiving data..\n");
								delay_ms (200);
								packet_dataOut = iec_ackRead (fd);						
								if (packet_dataOut.len > 0)
								{	
									char _date[15];
									char _time[15];
									char lp_start[30];
									char lp_end[30];
									char _lp_start[30];
									char _lp_end[30];
							
									sprintf (_date, "%s 00:00:00", _strings (get_ftime (), 0, 0x20));
							
									for (x = 1; x < 7; x++)
									{
										//sprintf(_lp_start, "%s", sub_datetime(_date, x * 1440+10)); //rev 1.43
										//sprintf(_lp_start, "%s", sub_datetime(_date, (x * 1440) - 5)); //rev 1.68
										sprintf (_lp_start, "%s", sub_datetime (_date, (x * 1440) - 3));
										sprintf (lp_start, "%s", revert_iec_time (_lp_start));								
										//sprintf(_lp_end, "%s", add_datetime(_lp_start, (1440-10)));
										//sprintf(_lp_end, "%s", add_datetime(_lp_start, (1440))); //rev 1.43
										//sprintf(_lp_end, "%s", add_datetime(_lp_start, (1440 - 5))); //build 09 Oct 2019
										sprintf (_lp_end, "%s", add_datetime (_lp_start, (1440 - 3))); //build 18 Oct 2019
										sprintf (lp_end, "%s", revert_iec_time (_lp_end));
								
			//printf("%s\n", get_ftime());
										printf ("lp start: %s\n", _lp_start);
										printf ("lp end  : %s\n", _lp_end);
										sprintf (strVar, "%s(%s;%s)", zmd402_lp, lp_start, lp_end);
										packet_dataOut = get_iecData (fd, "R5", strVar);
										printf ("rcvd data count: %d\n", packet_dataOut.len);
										if (packet_dataOut.len > 0)
										{
											for (i = 1; i < packet_dataOut.len - 1; i++)
											{
												strVar[i - 1] = packet_dataOut.data[i];
											}
											strVar[i - 1] = 0;
									
											if (snprintf(filename, sizeof(filename), "%s/%d.lp", default_app_dir, x) >= sizeof(filename)) return 1;
											fp = fopen (filename, "w");
											fputs (strVar, fp);
											fclose (fp);
											//lp_extract_zmd402(strVar, zmd402_lp, lp2, lp_report_dir);							
										}
										/*
										else
										{
											if (verbose)printf("ERROR...\n");
											iec_logoff(fd);
											serialClose(fd);
											exit(2);
		}
		*/
									}																
									iec_logoff (fd);
									serialClose (fd);
									for (x = 1; x < 7; x++)
									{
										if (snprintf(filename, sizeof(filename), "%s/%d.lp", default_app_dir, x) >= sizeof(filename)) return 1;
										if (access (filename, F_OK) != -1)
										{
											lp_extract_zmd402 (filename, zmd402_lp, lp2, lp_report_dir);						
											unlink (filename);
										}
									}
								}
								else
								{
									if (verbose)printf ("ERROR...\n");
									iec_logoff (fd);
									serialClose (fd);
									exit (2);
								}						
							}
						}
						else
						{
							if (verbose)printf ("ERROR...\n");
							iec_logoff (fd);
							serialClose (fd);
							exit (2);
						}
						//unlink ("/tmp/lp_read");
					}
					else
					{
						iec_logoff (fd);
					}				
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					iec_logoff (fd);
					serialClose (fd);
					exit (2);
				}
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;
		
	case 7: //ge kv2c
		if (fd)
		{				
			unsigned long scale_factor;
			int display_multiplier;
			long rawdata;
			unsigned long long U_DWord_high, U_DWord_low;
			asic_data inst_data;
			
			//identify
			identify (fd, "", 1, 0);
			//negotitate service
			negotiate (fd);
			//login name			
			login_name (fd, ansi_usr, ansi_usrIdx);
			//login usr pwd
			if (strlen (ansi_pwd) != 0)
			{
				login_password_bcd (fd, ansi_pwd, 0);
			}
			//get meter serial number
			packet_dataOut = read_ansiRegisterOffsetCount (fd, 8, 0, 0, 0x3F);// GE Device Table
			if (packet_dataOut.len == 0) {
				if (verbose)printf ("ERROR...\n");				
				if (multiplex == 1)
				{
//					sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//					sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//					system(strVar);
					delay (2000);
					fd = serialOpen (serial_port, 9600);
					reset_modbus_relay (fd, modbusRelayAddr);
				}
				serialClose (fd);
				exit (2);
			}
			METER_MODE = packet_dataOut.data[15];
			printf ("meter mode: %d\n", METER_MODE);
			
			sprintf (meter_id, "%s", get_ansi_serialNumber (fd));
			printf ("Meter ID: *%s*\n", meter_id);
			
			inst_data = get_kv2cInstantaneous (fd);
			if (inst_data.data_ok == 0) {
				if (verbose)printf ("ERROR...\n");
				if (multiplex == 1)
				{
//					sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//					sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//					system(strVar);
					delay (2000);
					fd = serialOpen (serial_port, 9600);
					reset_modbus_relay (fd, modbusRelayAddr);
				}
				serialClose (fd);
				exit (2);
			}
			
			vrms_a = inst_data.vrms_a;
			vrms_b = inst_data.vrms_b;
			vrms_c = inst_data.vrms_c;
			
			irms_a = inst_data.irms_a;
			irms_b = inst_data.irms_b;
			irms_c = inst_data.irms_c;
			
			watt = inst_data.w;
			pf = inst_data.pf;
			
			if (verbose)
			{
				printf ("vrms_a: %0.2f\n", vrms_a);
				printf ("vrms_b: %0.2f\n", vrms_a);
				printf ("vrms_c: %0.2f\n", vrms_a);
				
				printf ("irms_a: %0.2f\n", irms_a);
				printf ("irms_b: %0.2f\n", irms_b);
				printf ("irms_c: %0.2f\n", irms_c);
				
				printf ("pf: %0.2f\n", pf);
				
				printf ("watt: %0.2f\n", watt);
			}
			
			energy_demand = get_kv2cEnergy (fd);
			if (energy_demand.data_ok == 0) {
				if (verbose)printf ("ERROR...\n");				
				if (multiplex == 1)
				{
//					sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//					sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//					system(strVar);
					delay (2000);
					fd = serialOpen (serial_port, 9600);
					reset_modbus_relay (fd, modbusRelayAddr);
				}
				serialClose (fd);
				exit (2);
			}
			wh_rec = energy_demand.rec_kwh;
			wh_del = energy_demand.del_kwh;
			wh_total = wh_rec + wh_del;
			wh_net = wh_rec - wh_del;
			varh_pos = energy_demand.pos_kvarh;
			varh_neg = energy_demand.neg_kvarh;
			varh_total = varh_pos + varh_neg;
			varh_net = varh_pos - varh_neg;
			max_rec_kw_dmd = energy_demand.max_demand1;
			max_del_kw_dmd = 0;
			max_pos_kvar_dmd = 0;
			max_neg_kvar_dmd = 0;
			sprintf (max_rec_kw_dmd_time, "%s", energy_demand.max_demand1_time);
			sprintf (max_del_kw_dmd_time, "%s", energy_demand.max_demand2_time);
			sprintf (max_pos_kvar_dmd_time, "%s", energy_demand.max_demand3_time);
			sprintf (max_neg_kvar_dmd_time, "%s", energy_demand.max_demand4_time);
			printf ("nbr of dmd reset: %d\n", energy_demand.nbr_demand_reset);
			printf ("rec_kwh\t\t: %0.3f\n", energy_demand.rec_kwh);
			printf ("del kwh\t\t: %0.3f\n", energy_demand.del_kwh);
			printf ("pos_kvarh\t: %0.3f\n", energy_demand.pos_kvarh);
			printf ("neg kavarh\t: %0.3f\n", energy_demand.neg_kvarh);
			printf ("kvah\t\t: %0.3f\n", energy_demand.kvah);
			printf ("cum kw\t\t: %0.3f\n", energy_demand.cum_kw);
			printf ("max demand\t: %0.3f\n", energy_demand.max_demand1);

			//logout
			packet_dataIn.data[0] = 0x52;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		
			//disconnect
			packet_dataIn.data[0] = 0x21;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;	
		
	case 8: //s4e demand reset
		if (fd)
		{				
			//identify
			identify (fd, "\20", 1, 0);
			//negotitate service
			negotiate (fd);
			//login name			
			login_name (fd, ansi_usr, ansi_usrIdx);
			//login usr pwd
			login_password (fd, ansi_pwd, 0);			
			
			packet_dataIn.len = 0x0A;
			packet_dataIn.data[0] = 0x40;
			packet_dataIn.data[1] = 0x00;
			packet_dataIn.data[2] = 0x07;
			packet_dataIn.data[3] = 0x00;
			packet_dataIn.data[4] = 0x04;	//length of prcedure  excluding check byte
			
			packet_dataIn.data[5] = 0x09;	//procedure number
			packet_dataIn.data[6] = 0x00;	//standard procedure
			packet_dataIn.data[7] = 0x00;	//sequence number
			packet_dataIn.data[8] = 0x01;	//demand reset (bit 0)
			packet_dataIn.data[9] = 0x00;	//check byte		
			//check byte
			for (x = 0; x < packet_dataIn.data[4]; x++)
			{
				packet_dataIn.data[packet_dataIn.len - 1] += packet_dataIn.data[x + 5];
			}			
			packet_dataIn.data[packet_dataIn.len - 1] = ~(packet_dataIn.data[packet_dataIn.len - 1]) + 1;
	
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
			//if ((packet_dataOut.len == 0) || (packet_dataOut.data[6] != 0))
			if (packet_dataOut.len == 0)		
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				if (multiplex == 1)
				{
//					sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//					sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//					system(strVar);
					delay (2000);
					fd = serialOpen (serial_port, 9600);
					reset_modbus_relay (fd, modbusRelayAddr);
				}
				exit (2);
			}
			
			packet_dataOut = read_ansiRegister (fd, 0, 8);
			
			//logout
			packet_dataIn.data[0] = 0x52;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		
			//disconnect
			packet_dataIn.data[0] = 0x21;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;	
	
	case 9: //kv2c demand reset
		if (fd)
		{				
			identify (fd, "\20", 1, 0);
			//negotitate service
			negotiate (fd);
			//login name			
			login_name (fd, ansi_usr, ansi_usrIdx);
			//login usr pwd
			login_password_bcd (fd, ansi_pwd, 0);
			
			packet_dataOut = read_ansiRegister (fd, 8, 85);
			
			packet_dataIn.len = 0x0A;
			packet_dataIn.data[0] = 0x40;
			packet_dataIn.data[1] = 0x00;
			packet_dataIn.data[2] = 0x07;
			packet_dataIn.data[3] = 0x00;
			packet_dataIn.data[4] = 0x04;	//length of prcedure  excluding check byte
			
			packet_dataIn.data[5] = 0x09;	//procedure number
			packet_dataIn.data[6] = 0x00;	//standard procedure
			packet_dataIn.data[7] = 0x02;	//sequence number
			packet_dataIn.data[8] = 0x01;	//demand reset (bit 0)
			packet_dataIn.data[9] = 0x00;	//check byte		
			//check byte
			for (x = 0; x < packet_dataIn.data[4]; x++)
			{
				packet_dataIn.data[packet_dataIn.len - 1] += packet_dataIn.data[x + 5];
			}			
			packet_dataIn.data[packet_dataIn.len - 1] = ~(packet_dataIn.data[packet_dataIn.len - 1]) + 1;
			
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
			if (packet_dataOut.len == 0) {
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				if (multiplex == 1)
				{
//					sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//					sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//					system(strVar);
					delay (2000);
					fd = serialOpen (serial_port, 9600);
					reset_modbus_relay (fd, modbusRelayAddr);
				}
				exit (2);
			}

			packet_dataOut = read_ansiRegisterOffsetCount (fd, 0, 8, 0, 0x3F);// GE Device Table
			
			//logout
			packet_dataIn.data[0] = 0x52;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		
			//disconnect
			packet_dataIn.data[0] = 0x21;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;
		
	case 10://demand reset zmd402
		if (fd)
		{
			packet_dataOut = iec_identify (fd, "");
			if (packet_dataOut.len > 0)
			{		
				packet_dataOut = iec_ackWrite (fd, '1');
				if ((fd = serialOpen (serial_port, 9600)) < 0) {
					fp = fopen ("./txtalert.err", "a");
					timer = time (NULL);
					fprintf (fp, "%s Error loading Serial Port...\n", trim (asctime (localtime (&timer))));
					fclose (fp);
					exit (1);
				}
				tcgetattr (fd, &options);   // Read current options
				options.c_cflag &= ~CSIZE;  // Mask out size
				options.c_cflag |= CS7;     // Or in 7-bits
				options.c_cflag |= PARENB;  // Enable Parity - even by default
				tcsetattr (fd, TCSANOW, &options);   // Set new options	
			
				printf ("receiving data..\n");
				packet_dataOut = iec_ackRead (fd);
				if (packet_dataOut.len > 0)
				{						
					sprintf (strVar, "(%s)", ansi_pwd);
					packet_dataOut = get_iecData (fd, "P1", strVar);
					if (packet_dataOut.len > 0)
					{
						if (packet_dataOut.data[0] == 0x06)
						{
							strcpy (strVar, "0001()");
							packet_dataOut = get_iecData (fd, "E2", strVar);
							if (packet_dataOut.data[0] == 0x06)
							{
								if (verbose)printf ("Demand reset successfully executed.\n");								
								disconnect_failed = 0;
							}
							else
							{
								if (verbose)printf ("Demand reset failed to execute.\n");
								disconnect_failed = 1;
							}
						}
						else
						{
							if (verbose)printf ("ERROR...\n");
							iec_logoff (fd);
							serialClose (fd);
							exit (1);
						}
					}
					else
					{
						printf ("Invalid password..\n");
						serialClose (fd);	
						exit (1);
					}
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					iec_logoff (fd);
					serialClose (fd);
					exit (1);
				}						
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				disconnect_failed = 1;
			}
		
			if (disconnect_failed == 1)
			{
				exit (1);
			}
			else
			{
				exit (0);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;
		
	case 11: //iec generic			
		if (fd)
		{
			packet_dataOut = iec_identify (fd, meter_id);
			if (packet_dataOut.len > 0)
			{
				packet_dataOut = iec_ackWrite (fd, '0');
				packet_dataOut = iec_ackRead (fd);
				if (packet_dataOut.len > 0)
				{			
					for (i = 0; i < packet_dataOut.len; i++)
					{
						strVar[i] = (char)packet_dataOut.data[i];
					}
				
					strcpy (obis_code, "32.25");
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vrms_a = atof (strVar2);
					printf ("\n%0.2f\n", vrms_a);
			
					strcpy (obis_code, "52.25");
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vrms_b = atof (strVar2);
					printf ("\n%0.2f\n", vrms_b);
			
					strcpy (obis_code, "72.25");
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vrms_c = atof (strVar2);
					printf ("\n%0.2f\n", vrms_c);
			
					strcpy (obis_code, "31.25");
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					irms_a = atof (strVar2);
					printf ("\n%0.2f\n", irms_a);
			
					strcpy (obis_code, "51.25");
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					irms_b = atof (strVar2);
					printf ("\n%0.2f\n", irms_b);
			
					strcpy (obis_code, "71.25");
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					irms_c = atof (strVar2);
					printf ("\n%0.2f\n", irms_c);
			
					strcpy (obis_code, "1.25");
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					watt = atof (strVar2);
					printf ("\n%0.2f\n", watt);
			
					strcpy (obis_code, "1.8.0");
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					wh_total = atof (strVar2);
					printf ("\n%0.2f\n", wh_total);
				
					iec_logoff (fd);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					iec_logoff (fd);
					serialClose (fd);
					exit (2);
				}						
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 12://s4x			
		if (fd)
		{				
			//identify
			identify (fd, "\20", 1, 0);
			//negotitate service
			negotiate (fd);
			//login name			
			login_name (fd, ansi_usr, ansi_usrIdx);
			//login usr pwd
			login_password (fd, ansi_pwd, 0);
			
			//get meter mode
			packet_dataOut = read_ansiRegister (fd, 8, 12); //MFG Table 12 � Meter Status
			if ((packet_dataOut.data[0] & 1) == 1)
			{
				METER_MODE = 0;//demand only
			}
			else
			{
				METER_MODE = 3;//demand/lp/tou
			}
			printf ("meter mode: %d\n", METER_MODE);
			
			sprintf (meter_id, "%s", get_ansi_serialNumber (fd));
			printf ("Meter ID: *%s*\n", meter_id);
			
			/*
			inst_data = get_s4eInstantaneous(fd);
			vrms_a = inst_data.vrms_a;
			vrms_b = inst_data.vrms_b;
			vrms_c = inst_data.vrms_c;
			irms_a = inst_data.irms_a;
			irms_b = inst_data.irms_b;
			irms_c = inst_data.irms_c;
			pf = inst_data.pf;
			va = inst_data.va;
			watt = inst_data.w;
				
			printf("%0.2f\n", inst_data.irms_a);	
			printf("%0.2f\n", inst_data.irms_b);	
			printf("%0.2f\n", inst_data.irms_c);
	
			printf("%0.2f\n", inst_data.vrms_a);	
			printf("%0.2f\n", inst_data.vrms_b);	
			printf("%0.2f\n", inst_data.vrms_c);
	
			printf("%0.2f\n", inst_data.pf);
			printf("%0.2f\n", inst_data.va);	
			printf("%0.2f\n", inst_data.w);	
			*/
			
			energy_demand = get_s4xEnergy (fd);
			if (energy_demand.data_ok == 0) {
				if (verbose)printf ("ERROR...\n");
				if (multiplex == 1)
				{
//					sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//					sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//					system(strVar);
					delay (2000);
					fd = serialOpen (serial_port, 9600);
					reset_modbus_relay (fd, modbusRelayAddr);
				}
				serialClose (fd);
				exit (2);
			}
			wh_rec = energy_demand.rec_kwh;
			wh_del = energy_demand.del_kwh;
			wh_total = energy_demand.total_kwh;
			wh_net = wh_rec - wh_del;
			varh_pos = energy_demand.pos_kvarh;
			varh_neg = energy_demand.neg_kvarh;
			varh_total = energy_demand.total_kvarh;
			varh_net = varh_pos - varh_neg;
			vah_total = energy_demand.kvah;
			max_del_kw_dmd = energy_demand.max_demand1;
			max_rec_kw_dmd = energy_demand.max_demand2;
			max_pos_kvar_dmd = energy_demand.max_demand3;
			max_neg_kvar_dmd = energy_demand.max_demand4;
									
			sprintf (max_del_kw_dmd_time, "%s", energy_demand.max_demand1_time);
			sprintf (max_rec_kw_dmd_time, "%s", energy_demand.max_demand2_time);
			sprintf (max_pos_kvar_dmd_time, "%s", energy_demand.max_demand3_time);
			sprintf (max_neg_kvar_dmd_time, "%s", energy_demand.max_demand4_time);
			
			printf ("nbr of dmd reset: %d\n", energy_demand.nbr_demand_reset);
			printf ("rec_kwh\t: %0.2f\n", energy_demand.rec_kwh);
			printf ("del kwh\t: %0.2f\n", energy_demand.del_kwh);
			printf ("pos_kvarh\t: %0.2f\n", energy_demand.pos_kvarh);
			printf ("neg kavarh\t: %0.2f\n", energy_demand.neg_kvarh);
			printf ("kvah\t: %0.2f\n", energy_demand.kvah);
			printf ("cum kw\t: %0.2f\n", energy_demand.cum_kw);
			printf ("cont cum kw\t: %0.2f\n", energy_demand.cont_cum_kw);
			printf ("max demand1\t: %s %0.2f\n", energy_demand.max_demand1_time, energy_demand.max_demand1);
			printf ("max demand2\t: %s %0.2f\n", energy_demand.max_demand2_time, energy_demand.max_demand2);
			printf ("max demand3\t: %s %0.2f\n", energy_demand.max_demand3_time, energy_demand.max_demand3);
			printf ("max demand4\t: %s %0.2f\n", energy_demand.max_demand4_time, energy_demand.max_demand4);
			printf ("max demand5\t: %s %0.2f\n", energy_demand.max_demand5_time, energy_demand.max_demand5);
			
			
			if (METER_MODE > 0)//meter is not demand only
			{
				if (access ("/tmp/lp_read", F_OK) != -1) {	 //check if time to read lp	
					//unlink("/tmp/lp_read");
					//read k_factor
					s4e_factor = get_s4e_kFactor (fd);
					k_factor = s4e_factor.k_factor;
					//read Actual Load Profile S61
					packet_dataOut = read_ansiRegister (fd, 0, 61);
					if (packet_dataOut.len == 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
					lp_mem_len = packet_dataOut.data[3] << 24 | packet_dataOut.data[2] << 16 | packet_dataOut.data[1] << 8 | packet_dataOut.data[0];
					lp_flags = packet_dataOut.data[5] << 8 | packet_dataOut.data[4];
					lp_formats = packet_dataOut.data[6];
					no_of_blocks_set1 = packet_dataOut.data[8] << 8 | packet_dataOut.data[7];
					no_of_intervals_set1 = packet_dataOut.data[10] << 8 | packet_dataOut.data[9];
					no_of_channels_set1 = packet_dataOut.data[11];
					maximum_interval_time_set1 = packet_dataOut.data[12];
			
					printf ("lp_mem_len: %lu\n", lp_mem_len);
					printf ("lp_flags: %04X\n", lp_flags);
					printf ("lp_formats: %02X\n", lp_formats);
					printf ("no_of_blocks_set1: %d\n", no_of_blocks_set1);
					printf ("no_of_intervals_set1: %d\n", no_of_intervals_set1);
					printf ("no_of_channels_set1: %d\n", no_of_channels_set1);
					printf ("maximum_interval_time_set1: %d\n", maximum_interval_time_set1);
			
					//Load Profile Control Register
					packet_dataOut = read_ansiRegister (fd, 0, 62);
					if (packet_dataOut.len == 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
					switch (no_of_channels_set1)
					{
					case 1:
				
						CHNL_FLAG_ch0 = packet_dataOut.data[0];
						LP_SOURCE_SELECT_ch0 = packet_dataOut.data[1];
						END_BLK_RDG_SOURCE_SELECT_ch0 = packet_dataOut.data[2];
			
						INT_FMT_CDE1 = packet_dataOut.data[3]; 
						break;
					case 2:
						CHNL_FLAG_ch0 = packet_dataOut.data[0];
						LP_SOURCE_SELECT_ch0 = packet_dataOut.data[1];
						END_BLK_RDG_SOURCE_SELECT_ch0 = packet_dataOut.data[2];
			
						CHNL_FLAG_ch1 = packet_dataOut.data[3];
						LP_SOURCE_SELECT_ch1 = packet_dataOut.data[4];
						END_BLK_RDG_SOURCE_SELECT_ch1 = packet_dataOut.data[5];
			
						INT_FMT_CDE1 = packet_dataOut.data[6];
						break;
				
					case 3:
						CHNL_FLAG_ch0 = packet_dataOut.data[0];
						LP_SOURCE_SELECT_ch0 = packet_dataOut.data[1];
						END_BLK_RDG_SOURCE_SELECT_ch0 = packet_dataOut.data[2];
			
						CHNL_FLAG_ch1 = packet_dataOut.data[3];
						LP_SOURCE_SELECT_ch1 = packet_dataOut.data[4];
						END_BLK_RDG_SOURCE_SELECT_ch1 = packet_dataOut.data[5];
			
						CHNL_FLAG_ch2 = packet_dataOut.data[6];
						LP_SOURCE_SELECT_ch2 = packet_dataOut.data[7];
						END_BLK_RDG_SOURCE_SELECT_ch2 = packet_dataOut.data[8];
			
						INT_FMT_CDE1 = packet_dataOut.data[9];
						break;
					}
			
					switch (INT_FMT_CDE1)
					{
					case 1:
						no_of_bytes_perCh = 1;
						break;
					case 2:
						no_of_bytes_perCh = 2;
						break;
					case 4:
						no_of_bytes_perCh = 4;
						break;
					case 8:
						no_of_bytes_perCh = 1;
						break;
					case 16:
						no_of_bytes_perCh = 2;
						break;
					case 32:
						no_of_bytes_perCh = 4;
						break;				
					}
			
					printf ("no_of_bytes_perCh: %d\n", no_of_bytes_perCh);												
					//Load Profile Status
					packet_dataOut = read_ansiRegister (fd, 0, 63);
					if (packet_dataOut.len == 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
					lp_set_status_bfld = packet_dataOut.data[0];
					nbr_valid_blks = packet_dataOut.data[2] << 8 | packet_dataOut.data[1];
					last_block_element = packet_dataOut.data[4] << 8 | packet_dataOut.data[3];
					last_block_seq_nbr = packet_dataOut.data[8] << 24 | packet_dataOut.data[7] << 16 | packet_dataOut.data[6] << 8 | packet_dataOut.data[5];
					nbr_unread_blocks = packet_dataOut.data[10] << 8 | packet_dataOut.data[9];
					nbr_valid_int = packet_dataOut.data[12] << 8 | packet_dataOut.data[11];
			
					if (no_of_channels_set1 > 1)
					{
						flags_len = 2;
					}
					else
					{
						flags_len = 1;
					}
					end_readings_len = 6 * no_of_channels_set1;
					lp_block_len = 4 + end_readings_len + (no_of_bytes_perCh * no_of_channels_set1 * no_of_intervals_set1) + (flags_len * no_of_intervals_set1);
					//4 = byte len of BLK_END_TIME 
					total_lp_len = lp_block_len * nbr_valid_blks;
					per_interval_len = flags_len + (no_of_bytes_perCh * no_of_channels_set1);
					
					lp.lp_block_len = lp_block_len;
					lp.maximum_interval_time_set1 = maximum_interval_time_set1;
					lp.nbr_valid_int = nbr_valid_int; //read only available intervals on block 0
					lp.no_of_bytes_perCh = no_of_bytes_perCh;
					lp.no_of_channels_set1 = no_of_channels_set1;
					lp.no_of_intervals_set1 = no_of_intervals_set1;
					lp.per_interval_len = per_interval_len;
					lp.date_len = 4;
					lp.end_readings_len = end_readings_len;
			
					printf ("lp_block_len: %d\n", lp_block_len);
					printf ("total_lp_len: %d\n", total_lp_len);
					printf ("per_interval_len: %d\n", per_interval_len);
					printf ("lp_set_status_bfld: %02X\n", lp_set_status_bfld);
					printf ("nbr_valid_blks: %d\n", nbr_valid_blks);
					printf ("last_block_element: %d\n", last_block_element);
					printf ("last_block_seq_nbr: %lu\n", last_block_seq_nbr);
					printf ("nbr_unread_blocks: %d\n", nbr_unread_blocks);
					printf ("nbr_valid_int: %d\n", nbr_valid_int);
			
					//set no of blocks to read (procedure initiate manufacturing procedure 11 (0x0B)
					if (nbr_valid_blks < nbr_of_blocks_to_read)
					{
						blocks2read = (unsigned char)nbr_valid_blks;
					}
					else
					{
						blocks2read = nbr_of_blocks_to_read;
					}
					
					//procedure initiate lp read
					packet_dataIn.data[0] = 0x40;
					packet_dataIn.data[1] = 0x00;
					packet_dataIn.data[2] = 0x07;
					packet_dataIn.data[3] = 0x00;
					packet_dataIn.data[4] = 0x10;
					packet_dataIn.data[5] = 0x1B;
					packet_dataIn.data[6] = 0x08;
					packet_dataIn.data[7] = 0x00;
					packet_dataIn.data[8] = 0x01;
					packet_dataIn.data[9] = 0x03;
					packet_dataIn.data[10] = 0x02;
					packet_dataIn.data[11] = 0x60;
					packet_dataIn.data[12] = 0x00;
					packet_dataIn.data[13] = blocks2read;
					packet_dataIn.data[14] = 0;	
					packet_dataIn.data[15] = 0;	
					packet_dataIn.data[16] = 0;	
					packet_dataIn.data[17] = 0;	
					packet_dataIn.data[18] = 0;	
					packet_dataIn.data[19] = 0;	
					packet_dataIn.data[20] = 0;	
					packet_dataIn.data[21] = 0;
					packet_dataIn.len = 22;
					for (x = 0; x < 16; x++)
					{
						packet_dataIn.data[21] += packet_dataIn.data[x + 5];
					}			
					packet_dataIn.data[21] = ~(packet_dataIn.data[21]) + 1;
					packet_dataOut = read_ansiSerial (fd, packet_dataIn);
					if (packet_dataOut.len == 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
					//read lp all days			
					sprintf (strVar, "%s/tanc_s64.bin", lp_bin_dir);
					if (read_ansiRegister_binFile (fd, 0, 64, strVar) > 0) {
						if (verbose)printf ("ERROR...\n");
						if (multiplex == 1)
						{
//							sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//							sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//							system(strVar);
							delay (2000);
							fd = serialOpen (serial_port, 9600);
							reset_modbus_relay (fd, modbusRelayAddr);
						}
						serialClose (fd);
						exit (2);
					}
					
					clock_tbl = get_ansi_dateTime_s4x (fd);
					sprintf (meter_dateTime, "%s", clock_tbl.clock_calendar);
					sprintf (serial_number, "%s", get_ansi_serialNumber (fd));
					sprintf (company_number, "%s", get_ansi_companyNumber (fd));
			
					printf ("Meter date : %s\n", meter_dateTime);
					printf ("Meter S/N : %s\n", serial_number);
					printf ("Meter C/N : %s\n", company_number);
			
					sprintf (lp2.company_number, "%s", company_number);
					sprintf (lp2.serial_number, "%s", serial_number);
					sprintf (lp2.meter_time, "%s", meter_dateTime);
					sprintf (lp2.modem_time, "%s", get_ftime ());
			
					for (x = 0; x < blocks2read; x++)
					{
						lp_extract_s4x (lp, lp2, clock_tbl, x, k_factor, lp_bin_dir, lp_report_dir);
					}
			
					//history_log(lp2, hist_bin_dir, hist_report_dir);
				}		
			}
			
			//logout
			packet_dataIn.data[0] = 0x52;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		
			//disconnect
			packet_dataIn.data[0] = 0x21;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 13://MK10 Atlas Modbus
		if (fd)
		{
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_a = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_b = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_c = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_a = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_a: %0.2f\n", irms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_b = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_b: %0.2f\n", irms_b);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_c = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_c: %0.2f\n", irms_c);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				pf = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("pf: %0.2f\n", pf);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				freq = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("freq: %0.2f\n", freq);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VPHA_A, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vpha_a = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vpha_a: %0.2f\n", vpha_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VPHA_B, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vpha_b = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vpha_b: %0.2f\n", vpha_b);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VPHA_C, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vpha_c = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vpha_c: %0.2f\n", vpha_c);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				watt = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("watt: %0.2f\n", watt);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				var = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("var: %0.2f\n", var);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				va = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("va: %0.2f\n", va);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				wh_total = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("wh_total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				varh_total = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("varh_total: %0.2f\n", varh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			/*
			packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vah_total = i3eToFloatSwap(packet_dataIn, 3);
				if (verbose)printf("vah_total: %0.2f\n", vah_total);
			}
			else
			{
				if (verbose)printf("ERROR...\n");
				serialClose(fd);
				exit(2);
			}
			*/
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 14://ch meter
		if (fd)
		{
			if (save_to_meter_data > 1)
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, 0x06, 0x0524, save_to_meter_data, modbus_address_offset);				
				if (packet_dataIn.len > 0)
				{
					if (packet_dataIn.data[1] == 0x06)
					{
						printf ("Modbus address successfully changed to: %d\n", save_to_meter_data);
					}
					else
					{
						printf ("Failed to change modbus address...\nPlease make sure the meter is unlocked.\n");
					}
				}
			}
			else
			{
				if (S_N > 0)
				{
					for (i = 0; i < 3; i++)
					{				
						packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, S_N, 2, modbus_address_offset);
						if (packet_dataIn.len > 0)
						{
							if (sn_integer == 0)
							{
								sprintf (meter_id,
									"%02X%02X%02X%02X",
									packet_dataIn.data[3],
									packet_dataIn.data[4],
									packet_dataIn.data[5],
									packet_dataIn.data[6]);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
							else
							{
								int _meter_id = packet_dataIn.data[3] << 24 | packet_dataIn.data[4] << 16 | packet_dataIn.data[5] << 8 | packet_dataIn.data[6];
								sprintf (meter_id, "%u", _meter_id);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
						}
						else
						{
							delay_ms (1000);
						}
					}
					if (i == 3)
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (1);
					}	
				}			
			
				if (V1LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_a = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V2LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_b = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V3LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_c = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
				
				if (VAB > 0)
				{
					packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VAB, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vab = i3eToFloat(packet_dataIn, 3);
						if (verbose)printf("vab: %0.2f\n", vab);
					}
					else
					{
						if (verbose)printf("ERROR...\n");
						serialClose(fd);
						exit(2);
					}
				}
				
				if (VBC > 0)
				{
					packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VBC, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vbc = i3eToFloat(packet_dataIn, 3);
						if (verbose)printf("vbc: %0.2f\n", vbc);
					}
					else
					{
						if (verbose)printf("ERROR...\n");
						serialClose(fd);
						exit(2);
					}
				}		
				
				if (VAC > 0)
				{
					packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VAC, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vca = i3eToFloat(packet_dataIn, 3);
						if (verbose)printf("vca: %0.2f\n", vca);
					}
					else
					{
						if (verbose)printf("ERROR...\n");
						serialClose(fd);
						exit(2);
					}
				}					
			
				if (IL1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_a = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("irms_a: %0.2f\n", irms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_b = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("irms_b: %0.2f\n", irms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL3 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_c = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("irms_c: %0.2f\n", irms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (PF_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pf = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("pf: %0.2f\n", pf);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (FREQ > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						freq = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("freq: %0.2f\n", freq);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (WATT_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						watt = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("watt: %0.2f\n", watt);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAR_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						var = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("var: %0.2f\n", var);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VA_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						va = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("va: %0.2f\n", va);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 4, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					wh_total = i3eToFloat(packet_dataIn, 3);
					if (verbose)printf("wh_total: %0.2f\n", wh_total);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				if (VARH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						varh_total = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("varh_total: %0.2f\n", varh_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vah_total = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("vah_total: %0.2f\n", vah_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 15://abb m-bus serial/ethernet
		if (fd)
		{
			{
				i = 0;
				c_field = 0x7B;
				if (useTcpSerial == 1)
				{
					packet_dataIn = get_mbus_req_ud2_tcp (fd, modbus_dev_addr, 0x40);
				}
				else
				{
					packet_dataIn = get_mbus_req_ud2 (fd, modbus_dev_addr, 0x40);
				}
				while (i == 0)
				{
					if (useTcpSerial == 1)
					{
						packet_dataIn = get_mbus_req_ud2_tcp (fd, modbus_dev_addr, c_field);
					}
					else
					{
						packet_dataIn = get_mbus_req_ud2 (fd, modbus_dev_addr, c_field);
					}
					if (packet_dataIn.len > 0)
					{
						inst_data = extract_mbus_data (packet_dataIn, inst_data);
						if (inst_data.data_ok == 0)
						{
							i = 1;
						}
						else
						{
							c_field ^= 1 << 5;	
						}
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
				if (useTcpSerial == 1)
				{
					packet_dataIn = get_mbus_req_ud2_tcp (fd, modbus_dev_addr, 0x40);
				}
				else
				{
					packet_dataIn = get_mbus_req_ud2 (fd, modbus_dev_addr, 0x40);
				}
				//packet_dataIn = get_mbus_req_ud2(fd, modbus_dev_addr, 0x40);	
				sprintf (meter_id, "%s", inst_data.s_n);
				wh_total = inst_data.wh;
				watt = inst_data.w;
				vrms_a = inst_data.vrms_a;
				vrms_b = inst_data.vrms_b;
				vrms_c = inst_data.vrms_c;
				irms_a = inst_data.irms_a;
				irms_b = inst_data.irms_b;
				irms_c = inst_data.irms_c;
				pf = inst_data.pf;
				freq = inst_data.freq;
				printf ("meter id: %s\n", meter_id);
				printf ("vrms_a: %0.2f\n", vrms_a);
				printf ("vrms_b: %0.2f\n", vrms_b);
				printf ("vrms_c: %0.2f\n", vrms_c);
				printf ("irms_a: %0.2f\n", irms_a);
				printf ("irms_b: %0.2f\n", irms_b);
				printf ("irms_c: %0.2f\n", irms_c);
				printf ("pf: %0.2f\n", pf);
				printf ("freq: %0.2f\n", freq);
				printf ("Power: %0.2f\n", watt);
				printf ("Energy: %0.2f\n", wh_total);
			
				tcp_serialClose (fd);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;
		
	case 16://MK10 and MK7 Atlas CLI
		if (fd)
		{
			if (edmi_cli_logon (fd, meter_id, 0))
			{
				i = 15;
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE000, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					vrms_a = i3eToFloat (packet_dataOut, i);
					printf ("vrms_a: %0.2f\n", vrms_a);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE001, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					vrms_b = i3eToFloat (packet_dataOut, i);
					printf ("vrms_b: %0.2f\n", vrms_b);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE002, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					vrms_c = i3eToFloat (packet_dataOut, i);
					printf ("vrms_c: %0.2f\n", vrms_c);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE010, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					irms_a = i3eToFloat (packet_dataOut, i);
					printf ("irms_a: %0.2f\n", irms_a);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE011, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					irms_b = i3eToFloat (packet_dataOut, i);
					printf ("irms_b: %0.2f\n", irms_b);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE012, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					irms_c = i3eToFloat (packet_dataOut, i);
					printf ("irms_c: %0.2f\n", irms_c);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE026, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					pf = i3eToFloat (packet_dataOut, i);
					printf ("pf: %0.2f\n", pf);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE060, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					freq = i3eToFloat (packet_dataOut, i);
					printf ("freq: %0.2f\n", freq);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE033, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					watt = i3eToFloat (packet_dataOut, i) / 1000; //rev 1.75
					printf ("watt: %0.2f\n", watt);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0x1E00, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					wh_total = i3eToFloat (packet_dataOut, i) / 1000; //rev 1.75
					printf ("kwh: %0.4f\n", wh_total);	
				}				
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				
				//LOAD PROFILE
				if (access ("/tmp/lp_read", F_OK) != -1) //check if time to read lp	
				{ 
					read_load_survey_atlas (fd, meter_id, lp_report_dir);
					read_sag_swell_atlas (fd, meter_id, lp_report_dir);
				}
			}
			edmi_cli_logoff (fd, meter_id, 0);
			tcp_serialClose (fd);		
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;
		
	case 17://NC30 DLT645 Serial/RF
		if (fd)
		{
			//convert meter_id to bcd
			for (i = 0; i < 5; i++)
			{
				substring (strVar, meter_id, i + (i * 1), 2);				
				reverse_serial[4 - i] = hex_decode (strVar);
			}
			reverse_serial[5] = 0xAA; //padding
			
			cmd_byte[0] =  0xF3;
			cmd_byte[1] =  0x35;
			cmd_byte[2] =  0x34; //meter id
			cmd_byte[3] =  0x33;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);			
			//if (verbose)printf("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d%02d%02d", bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33), bcd_decimal (packet_dataIn.data[13] - 0x33), bcd_decimal (packet_dataIn.data[12] - 0x33), bcd_decimal (packet_dataIn.data[11] - 0x33));
				if (verbose)printf ("meter id: %s\n", strVar);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
			
			cmd_byte[0] =  0xF3;
			cmd_byte[1] =  0x35;
			cmd_byte[2] =  0x86; //instantaneous
			cmd_byte[3] =  0x33;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			//if (verbose)printf("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				for (i = 0; i < 20; i++)
				{
					if (packet_dataIn.data[i + 11] < 0x33)
					{
						packet_dataIn.data[i + 11] += 0x33;
					}
				}
				sprintf (strVar, "%02X%02X%02X%02X", (packet_dataIn.data[14] - 0x33), (packet_dataIn.data[13] - 0x33), (packet_dataIn.data[12] - 0x33), (packet_dataIn.data[11] - 0x33));
				vrms_a = (double)strtol (strVar, NULL, 16) / 1000;
				if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
				
				sprintf (strVar, "%02X%02X%02X%02X", (packet_dataIn.data[18] - 0x33), (packet_dataIn.data[17] - 0x33), (packet_dataIn.data[16] - 0x33), (packet_dataIn.data[15] - 0x33));
				irms_a = (double)strtol (strVar, NULL, 16) / 1000;
				if (verbose)printf ("irms_a: %0.2f\n", irms_a);
				
				sprintf (strVar, "%02X%02X%02X%02X", (packet_dataIn.data[22] - 0x33), (packet_dataIn.data[21] - 0x33), (packet_dataIn.data[20] - 0x33), (packet_dataIn.data[19] - 0x33));
				watt = (double)strtol (strVar, NULL, 16) / 1000;
				if (verbose)printf ("watt: %0.2f\n", watt);
				
				sprintf (strVar, "%02X%02X%02X%02X", (packet_dataIn.data[30] - 0x33), (packet_dataIn.data[29] - 0x33), (packet_dataIn.data[28] - 0x33), (packet_dataIn.data[27] - 0x33));
				freq = (double)strtol (strVar, NULL, 16) / 100;
				if (verbose)printf ("freq: %0.2f\n", freq);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
			
			cmd_byte[0] =  0xF3;
			cmd_byte[1] =  0x35;
			cmd_byte[2] =  0x3b; //energy
			cmd_byte[3] =  0x33;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (packet_dataIn.len > 0)
			{
				for (i = 0; i < 30; i++)
				{
					/*
					if (packet_dataIn.data[i + 11] < 0x33)
					{
						packet_dataIn.data[i + 11] += 0x33;
					}
					*/
				}
				sprintf (strVar, "%02X%02X", (unsigned short)(packet_dataIn.data[11] - 0x33) & 0xFF, (unsigned short)(packet_dataIn.data[12] - 0x33) & 0xFF);			
				U_DWord_high = (strtol (strVar, NULL, 16)) & 0xFFFF;
				
				sprintf (strVar, "%02X%02X%02X%02X", (unsigned short)(packet_dataIn.data[13] - 0x33) & 0xFF, (unsigned short)(packet_dataIn.data[14] - 0x33) & 0xFF, (unsigned short)(packet_dataIn.data[15] - 0x33) & 0xFF, (unsigned short)(packet_dataIn.data[16] - 0x33) & 0xFF);
				U_DWord_low = strtol (strVar, NULL, 16);
						
				wh_total = (double)((U_DWord_high << 24) | U_DWord_low) / 100;
				if (verbose)printf ("wh total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
			
			if (disconnect_state == 0) //disconnect relay
			{
				remote_disconnectNC30 (fd, 0, reverse_serial);
			}
			else if (disconnect_state == 1) //connect relay
			{
				remote_disconnectNC30 (fd, 1, reverse_serial);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}		
		break;
		
	case 18://em3490 E-com 3 (float non swap)
		if (fd)
		{
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_a = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_b = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_c = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_a = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_a: %0.2f\n", irms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_b = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_b: %0.2f\n", irms_b);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_c = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_c: %0.2f\n", irms_c);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				pf = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("pf: %0.2f\n", pf);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				freq = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("freq: %0.2f\n", freq);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				watt = i3eToFloat (packet_dataIn, 3);
				if (kwh_reading == 1)
				{
					watt = watt / 1000;
				}
					
				if (verbose)printf ("watt: %0.2f\n", watt);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				va = i3eToFloat (packet_dataIn, 3);
				if (kwh_reading == 1)
				{
					va = va / 1000;				
				}
				if (verbose)printf ("va: %0.2f\n", va);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				wh_total = i3eToFloat (packet_dataIn, 3);
				if (kwh_reading == 1)
				{
					wh_total = wh_total / 1000;
				}
				if (verbose)printf ("wh_total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vah_total = i3eToFloat (packet_dataIn, 3);
				if (kwh_reading == 1)
				{
					vah_total = vah_total / 1000;
				}
				if (verbose)printf ("vah_total: %0.2f\n", vah_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 19://EDMI MK6 CLI
		if (fd)
		{
			if (edmi_cli_logon (fd, meter_id, 1))
			{
				i = 0;
				register_addr[i++] = 0xf002;	//s/n
				register_addr[i++] = 0xe000;	//v1
				register_addr[i++] = 0xe001;	//v2
				register_addr[i++] = 0xe002;	//v3
				register_addr[i++] = 0xe010;	//i1
				register_addr[i++] = 0xe011;	//i2
				register_addr[i++] = 0xe012;	//i3
				register_addr[i++] = 0xe026;	//pf
				register_addr[i++] = 0xe060;	//freq
				register_addr[i++] = 0xe033;	//total active power
				register_addr[i++] = 0x0069;	//export active energy
				register_addr[i++] = 0x0169;	//import active energy
				for (x = 0; x < 5; x++)
				{
					packet_dataOut = edmi_cli_multi (fd, meter_id, 'M', register_addr, i, 1);
					if (packet_dataOut.len > 0)break;
					delay_ms (1500);
				}
				if (packet_dataOut.len > 0)
				{
					i = 29;
					vrms_a = i3eToFloat (packet_dataOut, i);
					printf ("vrms_a: %0.2f\n", vrms_a);
					vrms_b = i3eToFloat (packet_dataOut, i = i + 5);
					printf ("vrms_b: %0.2f\n", vrms_b);
					vrms_c = i3eToFloat (packet_dataOut, i = i + 5);
					printf ("vrms_c: %0.2f\n", vrms_c);
				
					irms_a = i3eToFloat (packet_dataOut, i = i + 5);
					printf ("irms_a: %0.2f\n", irms_a);
					irms_b = i3eToFloat (packet_dataOut, i = i + 5);
					printf ("irms_b: %0.2f\n", irms_b);
					irms_c = i3eToFloat (packet_dataOut, i = i + 5);
					printf ("irms_c: %0.2f\n", irms_c);
				
					pf = i3eToFloat (packet_dataOut, i = i + 5);
					printf ("pf: %0.2f\n", pf);
				
					freq = i3eToFloat (packet_dataOut, i = i + 5);
					printf ("freq: %0.2f\n", freq);
				
					watt = i3eToFloat (packet_dataOut, i = i + 5) / 1000; //rev 1.75
					printf ("kw: %0.2f\n", watt);

					wh_del = fabs ((i3eToDouble (packet_dataOut, i = i + 5))) / 1000; //rev 1.98 //rev 1.99 wh del is absolute value
					printf ("kwh_del: %0.4f\n", wh_del);
					
					wh_rec = (i3eToDouble (packet_dataOut, i = i + 9)) / 1000; //rev 1.75
					wh_total = wh_rec;	//rev 1.98
					printf ("kwh_rec: %0.4f\n", wh_rec);
					printf ("kwh_total: %0.4f\n", wh_total);

					//LOAD PROFILE
					if (access ("/tmp/lp_read", F_OK) != -1) //check if time to read lp	
					{ 
						if (load_survey1 > 0)
						{
							read_load_survey_genius (fd, meter_id, load_survey1, lp_report_dir);
						}
						if (load_survey2 > 0)
						{
							read_load_survey_genius (fd, meter_id, load_survey2, lp_report_dir);
						}						
						if (sag_swell > 0)
						{
							read_load_survey_genius (fd, meter_id, sag_swell, lp_report_dir);
						}
					}
				}
				else
				{
					edmi_cli_logoff (fd, meter_id, 1);
					tcp_serialClose (fd);
					exit (2);
				}
			}
			else
			{			
				delay_ms (500);
				edmi_cli_logoff (fd, meter_id, 1);
				tcp_serialClose (fd);
				exit (2);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;
		
	case 20://Conzerv EM6436 (float swap) and PM1200
		if (fd)
		{
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_a = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_b = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_c = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VAB, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vab = i3eToFloatSwap(packet_dataIn, 3);
				if (verbose)printf("vab: %0.2f\n", vab);
			}
			else
			{
				if (verbose)printf("ERROR...\n");
				serialClose(fd);
				exit(2);
			}						
			packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VBC, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vbc = i3eToFloatSwap(packet_dataIn, 3);
				if (verbose)printf("vbc: %0.2f\n", vbc);
			}
			else
			{
				if (verbose)printf("ERROR...\n");
				serialClose(fd);
				exit(2);
			}										
			packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VAC, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vca = i3eToFloatSwap(packet_dataIn, 3);
				if (verbose)printf("vca: %0.2f\n", vca);
			}
			else
			{
				if (verbose)printf("ERROR...\n");
				serialClose(fd);
				exit(2);
			}									
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_a = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("irms_a: %0.2f\n", irms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_b = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("irms_b: %0.2f\n", irms_b);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_c = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("irms_c: %0.2f\n", irms_c);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				pf = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("pf: %0.2f\n", pf);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				freq = i3eToFloatSwap (packet_dataIn, 3);
				if (verbose)printf ("freq: %0.2f\n", freq);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				watt = i3eToFloatSwap (packet_dataIn, 3);
				if (kwh_reading == 1)
				{
					watt = watt / 1000;
				}
				if (verbose)printf ("watt: %0.2f\n", watt);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				va = i3eToFloatSwap (packet_dataIn, 3);
				if (kwh_reading == 1)
				{
					va = va / 1000;					
				}
				if (verbose)printf ("va: %0.2f\n", va);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				wh_total = i3eToFloatSwap (packet_dataIn, 3);
				if (kwh_reading == 1)
				{
					wh_total = wh_total / 1000;
				}
				if (verbose)printf ("wh_total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vah_total = i3eToFloatSwap (packet_dataIn, 3);
				if (kwh_reading == 1)
				{
					vah_total = vah_total / 1000;
				}
				if (verbose)printf ("vah_total: %0.2f\n", vah_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 21: //SDM220
		if (fd)
		{
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				vrms_a = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				irms_a = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("irms_a: %0.2f\n", irms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				pf = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("pf: %0.2f\n", pf);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				freq = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("freq: %0.2f\n", freq);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				watt = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("watt: %0.2f\n", watt);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				var = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("var: %0.2f\n", var);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				va = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("va: %0.2f\n", va);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				wh_total = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("wh_total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				varh_total = i3eToFloat (packet_dataIn, 3);
				if (verbose)printf ("varh_total: %0.2f\n", varh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			tcp_serialClose (fd);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 22: //alt zmd402
		if (fd)
		{
			packet_dataOut = iec_identify (fd, "");
			if (packet_dataOut.len > 0)
			{		
				packet_dataOut = iec_ackWrite (fd, '0');
				if (baudrate != baudrate2) //reopen serial port if different baudrate
				{
					fd = serialOpen (serial_port, baudrate2);
					tcgetattr (fd, &options);   // Read current options
					options.c_cflag &= ~CSIZE;  // Mask out size
					options.c_cflag |= CS8;     // Or in 7-bits
					if (enableParity)
					{
						options.c_cflag |= PARENB;  // Enable Parity - even by default
					}
					tcsetattr (fd, TCSANOW, &options);   // Set new options
				}
				printf ("receiving data..\n");
				packet_dataOut = iec_ackRead (fd);
				if (packet_dataOut.len > 0)
				{				
					for (i = 0; i < packet_dataOut.len; i++)
					{
						strVar[i] = (char)packet_dataOut.data[i];
					}

					char _str1[20];
					char _str2[20];
				
					strcpy (obis_code, obis_meter_id);
					sprintf (meter_id, "%s", get_obis_string (strVar, obis_code));
				
					strcpy (obis_code, obis_date);
					sprintf (_str1, "%s", get_obis_string (strVar, obis_code));
					strcpy (obis_code, obis_time);
					sprintf (_str2, "%s", get_obis_string (strVar, obis_code));				
					if (snprintf(meter_dateTime, sizeof(meter_dateTime), "20%s %s", _str1, _str2) >= sizeof(meter_dateTime)) return 1;
			
					sprintf (lp2.serial_number, "%s", meter_id);
					sprintf (lp2.meter_time, "%s", meter_dateTime);
					sprintf (lp2.modem_time, "%s", get_ftime ());
					printf ("meter_id: %s\n", lp2.serial_number);
					printf ("meter_dateTime: %s\n", lp2.meter_time);
					printf ("modem_dateTime: %s\n", lp2.modem_time);
				
					strcpy (obis_code, obis_v1);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vrms_a = atof (strVar2);
					printf ("vrms_a: %0.2f\n", vrms_a);
				
					strcpy (obis_code, obis_v2);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vrms_b = atof (strVar2);
					printf ("vrms_b: %0.2f\n", vrms_b);
			
					strcpy (obis_code, obis_v3);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vrms_c = atof (strVar2);
					printf ("vrms_c: %0.2f\n", vrms_c);
				
					strcpy (obis_code, obis_i1);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					irms_a = atof (strVar2);
					printf ("irms_a: %0.2f\n", irms_a);
				
					strcpy (obis_code, obis_i2);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					irms_b = atof (strVar2);
					printf ("irms_b: %0.2f\n", irms_b);
			
					strcpy (obis_code, obis_i3);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					irms_c = atof (strVar2);
					printf ("irms_c: %0.2f\n", irms_c);
				
					strcpy (obis_code, obis_wh_rec);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					wh_rec = atof (strVar2);
					printf ("wh_rec: %0.2f\n", wh_rec);
				
					strcpy (obis_code, obis_wh_del);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					wh_del = atof (strVar2);
					printf ("wh_del: %0.2f\n", wh_del);
				
					wh_total = wh_rec + wh_del;
					wh_net = wh_rec - wh_del;
					printf ("wh_net: %0.2f\n", wh_net);
					printf ("wh_total: %0.2f\n", wh_total);
				
					strcpy (obis_code, obis_varh_pos);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					varh_pos = atof (strVar2);
					printf ("varh_pos: %0.2f\n", varh_pos);
				
					strcpy (obis_code, obis_varh_neg);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					varh_neg = atof (strVar2);
					printf ("varh_neg: %0.2f\n", varh_neg);
				
					strcpy (obis_code, obis_max_rec_kw_dmd);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					max_rec_kw_dmd = atof (strVar2);
					printf ("max_rec_kw_dmd: %0.2f\n", max_rec_kw_dmd);
				
					strcpy (obis_code, obis_max_rec_kw_dmd);
					sprintf (strVar2, "%s", get_obis_aux_string (strVar, obis_code));
					if (snprintf(max_rec_kw_dmd_time, sizeof(max_rec_kw_dmd_time), "20%s", strVar2) >= sizeof(max_rec_kw_dmd_time)) return 1;
					printf ("max_rec_kw_dmd_time: %s\n", max_rec_kw_dmd_time);
				
					strcpy (obis_code, obis_max_del_kw_dmd);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					max_del_kw_dmd = atof (strVar2);
					printf ("max_del_kw_dmd: %0.2f\n", max_del_kw_dmd);
				
					strcpy (obis_code, obis_max_del_kw_dmd);
					if (snprintf(max_del_kw_dmd_time, sizeof(max_del_kw_dmd_time), "20%s", get_obis_aux_string (strVar, obis_code)) >= sizeof(max_del_kw_dmd_time)) return 1;
					printf ("max_del_kw_dmd_time: %s\n", max_del_kw_dmd_time);
				
					strcpy (obis_code, obis_max_pos_kavr_dmd);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					max_pos_kvar_dmd = atof (strVar2);
					printf ("max_pos_kvar_dmd: %0.2f\n", max_pos_kvar_dmd);
				
					strcpy (obis_code, obis_max_pos_kavr_dmd);
					if (snprintf(max_pos_kvar_dmd_time, sizeof(max_pos_kvar_dmd_time), "20%s", get_obis_aux_string (strVar, obis_code)) >= sizeof(max_pos_kvar_dmd_time)) return 1;
					printf ("max_pos_kvar_dmd_time: %s\n", max_pos_kvar_dmd_time);
				
					strcpy (obis_code, obis_max_neg_kvar_dmd);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					max_neg_kvar_dmd = atof (strVar2);
					printf ("max_neg_kvar_dmd: %0.2f\n", max_neg_kvar_dmd);
				
					strcpy (obis_code, obis_max_neg_kvar_dmd);
					if (snprintf(max_neg_kvar_dmd_time, sizeof(max_neg_kvar_dmd_time), "20%s", get_obis_aux_string (strVar, obis_code)) >= sizeof(max_neg_kvar_dmd_time)) return 1;
					printf ("max_neg_kvar_dmd_time: %s\n", max_neg_kvar_dmd_time);
				
					strcpy (obis_code, obis_v_ph_angle_a);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vpha_a = atof (strVar2);
					printf ("Volage Ph Angle A: %0.2f\n", vpha_a);
				
					strcpy (obis_code, obis_v_ph_angle_b);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vpha_b = atof (strVar2);
					printf ("Volage Ph Angle B: %0.2f\n", vpha_b);
				
					strcpy (obis_code, obis_v_ph_angle_c);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					vpha_c = atof (strVar2);
					printf ("Volage Ph Angle C: %0.2f\n", vpha_c);
				
					strcpy (obis_code, obis_i_ph_angle_a);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					ipha_a = atof (strVar2);
					printf ("Current Ph Angle A: %0.2f\n", ipha_a);
				
					strcpy (obis_code, obis_i_ph_angle_b);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					ipha_b = atof (strVar2);
					printf ("Current Ph Angle B: %0.2f\n", ipha_b);
				
					strcpy (obis_code, obis_i_ph_angle_c);
					sprintf (strVar2, "%s", get_obis_string (strVar, obis_code));
					ipha_c = atof (strVar2);
					printf ("Current Ph Angle C: %0.2f\n", ipha_c);			
				
					if (access ("/tmp/lp_read", F_OK) != -1) //check if time to read lp	
					{	 					
						//read load profile
						if ((fd = serialOpen (serial_port, baudrate)) < 0)
						{
							fp = fopen ("./txtalert.err", "a");
							timer = time (NULL);
							fprintf (fp, "%s Error loading Serial Port...\n", trim (asctime (localtime (&timer))));
							fclose (fp);
							exit (1);
						}
						tcgetattr (fd, &options);   // Read current options
						options.c_cflag &= ~CSIZE;  // Mask out size
						options.c_cflag |= CS7;     // Or in 7-bits
						options.c_cflag |= PARENB;  // Enable Parity - even by default
						tcsetattr (fd, TCSANOW, &options);   // Set new options	
				
						packet_dataOut = iec_identify (fd, "");
						if (packet_dataOut.len > 0)
						{
							packet_dataOut = iec_ackWrite (fd, '1');
							if ((fd = serialOpen (serial_port, baudrate2)) < 0)
							{
								fp = fopen ("./txtalert.err", "a");
								timer = time (NULL);
								fprintf (fp, "%s Error loading Serial Port...\n", trim (asctime (localtime (&timer))));
								fclose (fp);
								exit (1);
							}
							tcgetattr (fd, &options);   // Read current options
							options.c_cflag &= ~CSIZE;  // Mask out size
							options.c_cflag |= CS7;     // Or in 7-bits
							options.c_cflag |= PARENB;  // Enable Parity - even by default
							tcsetattr (fd, TCSANOW, &options);   // Set new options	
			
							printf ("receiving data..\n");
							delay_ms (200);
							packet_dataOut = iec_ackRead (fd);						
							if (packet_dataOut.len > 0)
							{	
								char _date[15];
								char _time[15];
								char lp_start[30];
								char lp_end[30];
								char _lp_start[30];
								char _lp_end[30];
							
								sprintf (_date, "%s 00:00:00", _strings (get_ftime (), 0, 0x20));
							
								for (x = 1; x < 7; x++)
								{
									//sprintf(_lp_start, "%s", sub_datetime(_date, x * 1440+10)); //rev 1.43
									sprintf (_lp_start, "%s", sub_datetime (_date, (x * 1440) - 5));
									sprintf (lp_start, "%s", revert_iec_time (_lp_start));								
									//sprintf(_lp_end, "%s", add_datetime(_lp_start, (1440-10)));
									//sprintf(_lp_end, "%s", add_datetime(_lp_start, (1440))); //rev 1.43
									sprintf (_lp_end, "%s", add_datetime (_lp_start, (1440 - 5)));
									sprintf (lp_end, "%s", revert_iec_time (_lp_end));
								
									//printf("%s\n", get_ftime());
									printf ("lp start: %s\n", _lp_start);
									printf ("lp end  : %s\n", _lp_end);
									sprintf (strVar, "%s(%s;%s)", zmd402_lp, lp_start, lp_end);
									packet_dataOut = get_iecData (fd, "R5", strVar);
									printf ("rcvd data count: %d\n", packet_dataOut.len);
									if (packet_dataOut.len > 0)
									{
										for (i = 1; i < packet_dataOut.len - 1; i++)
										{
											strVar[i - 1] = packet_dataOut.data[i];
										}
										strVar[i - 1] = 0;
									
										if (snprintf(filename, sizeof(filename), "%s/%d.lp", default_app_dir, x) >= sizeof(filename)) return 1;
										fp = fopen (filename, "w");
										fputs (strVar, fp);
										fclose (fp);
										//lp_extract_zmd402(strVar, zmd402_lp, lp2, lp_report_dir);							
									}
									else
									{
										if (verbose)printf ("ERROR...\n");
										iec_logoff (fd);
										serialClose (fd);
										exit (2);
									}
								}																
								iec_logoff (fd);
								for (x = 1; x < 7; x++)
								{
									if (snprintf(filename, sizeof(filename), "%s/%d.lp", default_app_dir, x) >= sizeof(filename)) return 1;
									lp_extract_zmd402 (filename, zmd402_lp, lp2, lp_report_dir);						
									unlink (filename);
								}
							}
							else
							{
								if (verbose)printf ("ERROR...\n");
								iec_logoff (fd);
								serialClose (fd);
								exit (2);
							}						
						}
						else
						{
							if (verbose)printf ("ERROR...\n");
							iec_logoff (fd);
							serialClose (fd);
							exit (2);
						}
						//unlink ("/tmp/lp_read");
					}
					else
					{
						iec_logoff (fd);
					}				
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					iec_logoff (fd);
					serialClose (fd);
					exit (2);
				}						
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 23: //i210+
		if (fd)
		{	
			i210_login (fd, ansi_pwd, 0);
			
			packet_dataIn = read_ansiRegisterOffsetCount (fd, 0x08, 0x14, 0x00, 0x3f);
			if (packet_dataIn.len == 0)
			{
				if (multiplex == 1)
				{
					delay (2000);
					fd = serialOpen (serial_port, 9600);
					reset_modbus_relay (fd, modbusRelayAddr);
				}
				exit (1);
			}
			packet_dataIn = read_ansiRegisterOffsetCount (fd, 0x08, 0x13, 0x00, 0x3F);
			if (packet_dataIn.len == 0)
			{
				if (multiplex == 1)
				{
					delay (2000);
					fd = serialOpen (serial_port, 9600);
					reset_modbus_relay (fd, modbusRelayAddr);
				}
				exit (1);
			}
			int offset = 4;
			wh_del = (float)(packet_dataIn.data[offset] << 24 | packet_dataIn.data[offset + 1] << 16 | packet_dataIn.data[offset + 2] << 8 | (packet_dataIn.data[offset + 3] & 0xFF)) / 10000;
			
			offset = 8;
			wh_total = (float)(packet_dataIn.data[offset] << 24 | packet_dataIn.data[offset + 1] << 16 | packet_dataIn.data[offset + 2] << 8 | (packet_dataIn.data[offset + 3] & 0xFF)) / 10000;
			
			offset = 12;
			wh_net = (float)(packet_dataIn.data[offset] << 24 | packet_dataIn.data[offset + 1] << 16 | packet_dataIn.data[offset + 2] << 8 | (packet_dataIn.data[offset + 3] & 0xFF)) / 10000;
			
			offset = 16;
			wh_rec = (float)(packet_dataIn.data[offset] << 24 | packet_dataIn.data[offset + 1] << 16 | packet_dataIn.data[offset + 2] << 8 | (packet_dataIn.data[offset + 3] & 0xFF)) / 10000;
			
			offset = 20;
			watt = (float)(packet_dataIn.data[offset] << 24 | packet_dataIn.data[offset + 1] << 16 | packet_dataIn.data[offset + 2] << 8 | (packet_dataIn.data[offset + 3] & 0xFF)) / 1000; //Rev1.75
			
			offset = 26;
			vrms_a = packet_dataIn.data[offset] << 8 | (packet_dataIn.data[offset + 1] & 0xFF);
			
			printf ("vrms_a : %0.2f\n", vrms_a);
			printf ("watt   : %0.2f\n", watt);
			printf ("wh del : %0.2f\n", wh_del);
			printf ("wh tot : %0.2f\n", wh_total);
			printf ("wh net : %0.2f\n", wh_net);
			printf ("wh rec : %0.2f\n", wh_rec);
			
			//disconnect
			packet_dataIn.data[0] = 0x21;
			packet_dataIn.len = 0x01;
			packet_dataOut = read_ansiSerial (fd, packet_dataIn);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			if (multiplex == 1)
			{
//				sprintf(strVar2, "%s %d", "rs485_select.sh", 0);
//				sprintf(strVar, "%s/%s", default_can_dir, strVar2);
//				system(strVar);
				fd = serialOpen (serial_port, 9600);
				reset_modbus_relay (fd, modbusRelayAddr);
			}
			exit (1);
		}		
		break;	
		
	case 24: //DLT645 MK31 hope rf Lora
		if (fd)
		{
			//convert meter_id to bcd
			for (i = 0; i < 5; i++)
			{
				substring (strVar, meter_id, i + (i * 1), 2);				
				reverse_serial[4 - i] = hex_decode (strVar);
			}
			reverse_serial[5] = 0x00; //padding
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x33;
			cmd_byte[2] =  0x33;
			cmd_byte[3] =  0x33;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d%02d", bcd_decimal (packet_dataIn.data[17] - 0x33), bcd_decimal (packet_dataIn.data[16] - 0x33), bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				wh_total = atof (strVar) / 100;
				if (verbose)printf ("wh total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x34;
			cmd_byte[2] =  0x34;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d", bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				vrms_a = atof (strVar) / 10;
				if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x34;
			cmd_byte[2] =  0x35;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d", bcd_decimal (packet_dataIn.data[16] - 0x33), bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				irms_a = atof (strVar) / 1000;
				if (verbose)printf ("irms_a: %0.2f\n", irms_a);
			}
			else
			{
				serialClose (fd);
				exit (2);
			}
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x33;
			cmd_byte[2] =  0x36;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d", bcd_decimal (packet_dataIn.data[16] - 0x33), bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				watt = (atof (strVar) / 10) / 1000;
				if (verbose)printf ("watt: %0.2f\n", watt);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
						
			cmd_byte[0] =  0x35;
			cmd_byte[1] =  0x33;
			cmd_byte[2] =  0xb3;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d", bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				freq = atof (strVar) / 100;
				if (verbose)printf ("freq: %0.2f\n", freq);
			}
			else
			{
				serialClose (fd);
				exit (2);
			}		
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}		
		break;
		
	case 25://microstar 2ECom meters
		if (fd)
		{
			for (y = 0; y < 5; y++)
			{
				packet_dataOut = iec_identify (fd, meter_id);
				if (packet_dataOut.len > 0)
				{
					break;
				}
			}
			
			if (packet_dataOut.len > 0)
			{
				packet_dataOut = iec_ackWrite (fd, '1');
			
				if (baudrate != baudrate2)
				{
					if ((fd = serialOpen (serial_port, baudrate2)) < 0) {
						fp = fopen ("./txtalert.err", "a");
						timer = time (NULL);
						fprintf (fp, "%s Error loading Serial Port...\n", trim (asctime (localtime (&timer))));
						fclose (fp);
						exit (1);
					}
					tcgetattr (fd, &options);   // Read current options
					options.c_cflag &= ~CSIZE;  // Mask out size
					options.c_cflag |= CS7;     // Or in 7-bits
					options.c_cflag |= PARENB;  // Enable Parity - even by default
					tcsetattr (fd, TCSANOW, &options);   // Set new options	
				}
			
				packet_dataOut = iec_ackRead (fd);
				if (packet_dataOut.len > 0)
				{				
					sprintf (strVar, "P.01(0000013000001)");
					packet_dataOut = get_iecData (fd, "R5", strVar);
					if (packet_dataOut.len > 0)
					{
						x = 0;
						for (i = 0; i < packet_dataOut.len; i++)
						{
							if (packet_dataOut.data[i] == 0x03)
							{
								strVar2[x] = 0;
								break;
							}
							if (!(packet_dataOut.data[i] == 0x02))
							{
								strVar2[x++] = packet_dataOut.data[i];
							}
						}
						sprintf (strVar, "%s", _strings (strVar2, 9, '\n'));
						char kwh[8], kvarh[8];
						
						
						sprintf (strVar2, "%s", replace_char (_strings (strVar, 1, '('), ')', 0));
						wh_total = atoi (strVar2);
						sprintf (strVar2, "%s", replace_char (_strings (strVar, 2, '('), ')', 0));
						varh_total = atoi (strVar2);
						printf ("wh_total: %0.2f\n", wh_total);
						printf ("varh_total: %0.2f\n", varh_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						iec_logoff (fd);
						serialClose (fd);
						exit (2);
					}
					iec_logoff (fd);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					iec_logoff (fd);
					serialClose (fd);
					exit (1);
				}						
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (1);
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}		
		break;		
		
	case 26://MK32 CLI
		if (fd)
		{
			if (edmi_cli_logon (fd, meter_id, 0))
			{
				i = 15;
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE000, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					vrms_a = i3eToFloat (packet_dataOut, i);
					printf ("vrms_a: %0.2f\n", vrms_a);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE010, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					irms_a = i3eToFloat (packet_dataOut, i);
					printf ("irms_a: %0.2f\n", irms_a);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE026, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					pf = i3eToFloat (packet_dataOut, i);
					printf ("pf: %0.2f\n", pf);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE060, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					freq = i3eToFloat (packet_dataOut, i);
					printf ("freq: %0.2f\n", freq);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE033, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					watt = i3eToFloat (packet_dataOut, i) / 1000; //rev 1.75
					printf ("watt: %0.2f\n", watt);
				}
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				packet_dataOut = edmi_cli_single (fd, meter_id, 'R', 0xE090, 0);
				if (packet_dataOut.len > 0) {
					i = packet_dataOut.len - 7;
					wh_total = i3eToFloat (packet_dataOut, i); //rev 1.75
					printf ("kwh: %0.4f\n", wh_total);	
				}				
				else {
					edmi_cli_logoff (fd, meter_id, 0);
					tcp_serialClose (fd);
					exit (2);
				}
				
				//LOAD PROFILE
				if (access ("/tmp/lp_read", F_OK) != -1) //check if time to read lp	
				{ 
					read_sag_swell_atlas (fd, meter_id, lp_report_dir);
				}
			}
			edmi_cli_logoff (fd, meter_id, 0);
			tcp_serialClose (fd);		
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}
		break;	
		
	case 27://PM835 ch meter
		if (fd)
		{
			if (save_to_meter_data > 1)
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, 0x06, 0x0524, save_to_meter_data, modbus_address_offset);				
				if (packet_dataIn.len > 0)
				{
					if (packet_dataIn.data[1] == 0x06)
					{
						printf ("Modbus address successfully changed to: %d\n", save_to_meter_data);
					}
					else
					{
						printf ("Failed to change modbus address...\nPlease make sure the meter is unlocked.\n");
					}
				}
			}
			else
			{
				if (S_N > 0)
				{
					for (i = 0; i < 3; i++)
					{				
						packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, S_N, 2, modbus_address_offset);
						if (packet_dataIn.len > 0)
						{
							if (sn_integer == 0)
							{
								sprintf (meter_id,
									"%02X%02X%02X%02X",
									packet_dataIn.data[3],
									packet_dataIn.data[4],
									packet_dataIn.data[5],
									packet_dataIn.data[6]);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
							else
							{
								int _meter_id = packet_dataIn.data[3] << 24 | packet_dataIn.data[4] << 16 | packet_dataIn.data[5] << 8 | packet_dataIn.data[6];
								sprintf (meter_id, "%u", _meter_id);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
						}
						else
						{
							delay_ms (1000);
						}
					}
					if (i == 3)
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (1);
					}	
				}			
			
				if (V1LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_a = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 10;
						if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V2LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_b = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 10;
						if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V3LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_c = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 10;
						if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_a = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						if (verbose)printf ("irms_a: %0.2f\n", irms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_b = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						if (verbose)printf ("irms_b: %0.2f\n", irms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL3 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_c = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						if (verbose)printf ("irms_c: %0.2f\n", irms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (PF_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pf = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						if (verbose)printf ("pf: %0.2f\n", pf);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (FREQ > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						freq = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 100;
						if (verbose)printf ("freq: %0.2f\n", freq);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (WATT_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						watt = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						if (verbose)printf ("watt: %0.2f\n", watt);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAR_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						var = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						if (verbose)printf ("var: %0.2f\n", var);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VA_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						va = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						if (verbose)printf ("va: %0.2f\n", va);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					wh_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
					if (verbose)printf ("wh_total: %0.2f\n", wh_total);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				if (VARH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						varh_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("varh_total: %0.2f\n", varh_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vah_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("vah_total: %0.2f\n", vah_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;		
		
	case 28://Starlight EM6400
		if (fd)
		{
			if (save_to_meter_data > 1)
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, 0x06, 0x0524, save_to_meter_data, modbus_address_offset);				
				if (packet_dataIn.len > 0)
				{
					if (packet_dataIn.data[1] == 0x06)
					{
						printf ("Modbus address successfully changed to: %d\n", save_to_meter_data);
					}
					else
					{
						printf ("Failed to change modbus address...\nPlease make sure the meter is unlocked.\n");
					}
				}
			}
			else
			{
				if (S_N > 0)
				{
					for (i = 0; i < 3; i++)
					{				
						packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, S_N, 2, modbus_address_offset);
						if (packet_dataIn.len > 0)
						{
							if (sn_integer == 0)
							{
								sprintf (meter_id,
									"%02X%02X%02X%02X",
									packet_dataIn.data[3],
									packet_dataIn.data[4],
									packet_dataIn.data[5],
									packet_dataIn.data[6]);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
							else
							{
								int _meter_id = packet_dataIn.data[3] << 24 | packet_dataIn.data[4] << 16 | packet_dataIn.data[5] << 8 | packet_dataIn.data[6];
								sprintf (meter_id, "%u", _meter_id);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
						}
						else
						{
							delay_ms (1000);
						}
					}
					if (i == 3)
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (1);
					}	
				}			
			
				if (V1LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//vrms_a = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 10;
						vrms_a = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V2LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//vrms_b = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 10;
						vrms_b = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V3LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//vrms_c = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 10;
						vrms_c = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//irms_a = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						irms_a = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 1000;
						if (verbose)printf ("irms_a: %0.2f\n", irms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//irms_b = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						irms_b = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 1000;
						if (verbose)printf ("irms_b: %0.2f\n", irms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL3 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//irms_c = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						irms_c = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 1000;
						if (verbose)printf ("irms_c: %0.2f\n", irms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (PF_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pf = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 100;
						if (verbose)printf ("pf: %0.2f\n", pf);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (FREQ > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//freq = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 100;
						freq = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("freq: %0.2f\n", freq);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (WATT_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//watt = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						watt = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 1000;
						if (verbose)printf ("watt: %0.2f\n", watt);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAR_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//var = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						var = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 1000;
						if (verbose)printf ("var: %0.2f\n", var);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VA_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//va = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						va = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 1000;
						if (verbose)printf ("va: %0.2f\n", va);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					wh_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 100;
					if (verbose)printf ("wh_total: %0.2f\n", wh_total);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				if (VARH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						varh_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 100;
						if (verbose)printf ("varh_total: %0.2f\n", varh_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vah_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 100;
						if (verbose)printf ("vah_total: %0.2f\n", vah_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;				
		
	case 29: //MK29E DLT645
		if (fd)
		{
			//convert meter_id to bcd
			for (i = 0; i < 5; i++)
			{
				substring (strVar, meter_id, i + (i * 1), 2);				
				reverse_serial[4 - i] = hex_decode (strVar);
			}
			reverse_serial[5] = 0x00; //padding
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x32;
			cmd_byte[2] =  0x33;
			cmd_byte[3] =  0x33;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d%02d", bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33), bcd_decimal (packet_dataIn.data[13] - 0x33), bcd_decimal (packet_dataIn.data[12] - 0x33));
				wh_total = atof (strVar) / 1000000;
				if (verbose)printf ("wh total: %0.2f\n", wh_total);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x34;
			cmd_byte[2] =  0x34;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d", bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				vrms_a = atof (strVar) / 10;
				if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x34;
			cmd_byte[2] =  0x35;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d", bcd_decimal (packet_dataIn.data[16] - 0x33), bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				irms_a = atof (strVar) / 1000;
				if (verbose)printf ("irms_a: %0.2f\n", irms_a);
			}
			else
			{
				serialClose (fd);
				exit (2);
			}
			
			cmd_byte[0] =  0x33;
			cmd_byte[1] =  0x33;
			cmd_byte[2] =  0x36;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d%02d", bcd_decimal (packet_dataIn.data[16] - 0x33), bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				watt = (atof (strVar) / 10) / 1000;
				if (verbose)printf ("watt: %0.2f\n", watt);
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				serialClose (fd);
				exit (2);
			}
						
			cmd_byte[0] =  0x35;
			cmd_byte[1] =  0x33;
			cmd_byte[2] =  0xb3;
			cmd_byte[3] =  0x35;
			packet_dataIn = read_dlt645Serial (fd, cmd_byte, reverse_serial, 4, protocol);
			if (verbose)printf ("\nlen: %d \n", packet_dataIn.len);	
			if (packet_dataIn.len > 0)
			{
				sprintf (strVar, "%02d%02d", bcd_decimal (packet_dataIn.data[15] - 0x33), bcd_decimal (packet_dataIn.data[14] - 0x33));
				freq = atof (strVar) / 100;
				if (verbose)printf ("freq: %0.2f\n", freq);
			}
			else
			{
				serialClose (fd);
				exit (2);
			}				
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);
		}		
		break;		
		
	case 30://GE Multilin EP5500
		if (fd)
		{
			if (save_to_meter_data > 1)
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, 0x06, 0x0524, save_to_meter_data, modbus_address_offset);				
				if (packet_dataIn.len > 0)
				{
					if (packet_dataIn.data[1] == 0x06)
					{
						printf ("Modbus address successfully changed to: %d\n", save_to_meter_data);
					}
					else
					{
						printf ("Failed to change modbus address...\nPlease make sure the meter is unlocked.\n");
					}
				}
			}
			else
			{
				float pt1h = 0, pt1l = 1, pt1 = 1, pt2 = 1, ct1 = 5;
				
				if (PT1H > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PT1H, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pt1h = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * 65536;
						//if (verbose)printf("PT1H: %0.2f\n", pt1h);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
				
				if (PT1L > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PT1L, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pt1l = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]);
						pt1 = pt1h + pt1l;
						if (verbose)printf ("PT1: %0.2f\n", pt1);						
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}				
				
				if (PT2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PT2, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pt2 = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]);
						if (verbose)printf ("PT2: %0.2f\n", pt2);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}		
				
				if (CT1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, CT1, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						ct1 = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]);
						if (verbose)printf ("CT1: %0.2f\n", ct1);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}				
				
				if (S_N > 0)
				{
					for (i = 0; i < 3; i++)
					{				
						packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, S_N, 2, modbus_address_offset);
						if (packet_dataIn.len > 0)
						{
							if (sn_integer == 0)
							{
								sprintf (meter_id,
									"%02X%02X%02X%02X",
									packet_dataIn.data[3],
									packet_dataIn.data[4],
									packet_dataIn.data[5],
									packet_dataIn.data[6]);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
							else
							{
								int _meter_id = packet_dataIn.data[3] << 24 | packet_dataIn.data[4] << 16 | packet_dataIn.data[5] << 8 | packet_dataIn.data[6];
								sprintf (meter_id, "%u", _meter_id);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
						}
						else
						{
							delay_ms (1000);
						}
					}
					if (i == 3)
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (1);
					}	
				}			
			
				if (V1LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_a = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * ((pt1 / pt2) / 10);						
						if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V2LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_b = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * ((pt1 / pt2) / 10);
						if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V3LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_c = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * ((pt1 / pt2) / 10);
						if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_a = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * ((ct1 / 5) / 1000);
						if (verbose)printf ("irms_a: %0.2f\n", irms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_b = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * ((ct1 / 5) / 1000);
						if (verbose)printf ("irms_b: %0.2f\n", irms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL3 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_c = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * ((ct1 / 5) / 1000);
						if (verbose)printf ("irms_c: %0.2f\n", irms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (PF_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pf = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 1000;
						if (verbose)printf ("pf: %0.2f\n", pf);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (FREQ > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						freq = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 100;
						if (verbose)printf ("freq: %0.2f\n", freq);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (WATT_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						watt = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * (pt1 / pt2) * (ct1 / 5);
						if (verbose)printf ("watt: %0.2f\n", watt);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAR_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						var = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * (pt1 / pt2) * (ct1 / 5);
						if (verbose)printf ("var: %0.2f\n", var);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VA_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						va = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * (pt1 / pt2) * (ct1 / 5);
						if (verbose)printf ("va: %0.2f\n", va);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					wh_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
					if (verbose)printf ("wh_total: %0.2f\n", wh_total);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				if (VARH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						varh_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("varh_total: %0.2f\n", varh_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vah_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("vah_total: %0.2f\n", vah_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;	
		
	case 31://PQM II
		if (fd)
		{
			if (save_to_meter_data > 1)
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, 0x06, 0x0524, save_to_meter_data, modbus_address_offset);				
				if (packet_dataIn.len > 0)
				{
					if (packet_dataIn.data[1] == 0x06)
					{
						printf ("Modbus address successfully changed to: %d\n", save_to_meter_data);
					}
					else
					{
						printf ("Failed to change modbus address...\nPlease make sure the meter is unlocked.\n");
					}
				}
			}
			else
			{
				float pt1h = 0, pt1l = 1, pt1 = 1, pt2 = 1, ct1 = 5;
				
				if (PT1H > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PT1H, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pt1h = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * 65536;
						//if (verbose)printf("PT1H: %0.2f\n", pt1h);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
				
				if (PT1L > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PT1L, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pt1l = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]);
						pt1 = pt1h + pt1l;
						if (verbose)printf ("PT1: %0.2f\n", pt1);						
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}				
				
				if (PT2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PT2, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pt2 = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]);
						if (verbose)printf ("PT2: %0.2f\n", pt2);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}		
				
				if (CT1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, CT1, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						ct1 = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]);
						if (verbose)printf ("CT1: %0.2f\n", ct1);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}				
				
				if (S_N > 0)
				{
					for (i = 0; i < 3; i++)
					{				
						packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, S_N, 2, modbus_address_offset);
						if (packet_dataIn.len > 0)
						{
							if (sn_integer == 0)
							{
								sprintf (meter_id,
									"%02X%02X%02X%02X",
									packet_dataIn.data[3],
									packet_dataIn.data[4],
									packet_dataIn.data[5],
									packet_dataIn.data[6]);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
							else
							{
								int _meter_id = packet_dataIn.data[3] << 24 | packet_dataIn.data[4] << 16 | packet_dataIn.data[5] << 8 | packet_dataIn.data[6];
								sprintf (meter_id, "%u", _meter_id);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
						}
						else
						{
							delay_ms (1000);
						}
					}
					if (i == 3)
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (1);
					}	
				}			
			
				if (V1LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//vrms_a = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * ((pt1 / pt2) / 10);
						vrms_a = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6]));
						if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V2LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//vrms_b = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * ((pt1 / pt2) / 10);
						vrms_b = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6]));
						if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V3LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//vrms_c = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * ((pt1 / pt2) / 10);
						vrms_c = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6]));
						if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_a = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]);
						if (verbose)printf ("irms_a: %0.2f\n", irms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_b = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]);
						if (verbose)printf ("irms_b: %0.2f\n", irms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL3 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_c = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]);
						if (verbose)printf ("irms_c: %0.2f\n", irms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (PF_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pf = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) *.01;
						if (verbose)printf ("pf: %0.2f\n", pf);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (FREQ > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						freq = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) / 100;
						if (verbose)printf ("freq: %0.2f\n", freq);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (WATT_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						//watt = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * (pt1 / pt2) * (ct1 / 5);
						watt = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) * 0.01;
						if (verbose)printf ("watt: %0.2f\n", watt);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAR_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						var = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * (pt1 / pt2) * (ct1 / 5);
						if (verbose)printf ("var: %0.2f\n", var);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VA_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 1, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						va = (float)(packet_dataIn.data[3] << 8 | packet_dataIn.data[4]) * (pt1 / pt2) * (ct1 / 5);
						if (verbose)printf ("va: %0.2f\n", va);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					wh_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6]));
					if (verbose)printf ("wh_total: %0.2f\n", wh_total);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				if (VARH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						varh_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("varh_total: %0.2f\n", varh_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vah_total = (float)((packet_dataIn.data[3] << 24) | (packet_dataIn.data[4] << 16) | (packet_dataIn.data[5] << 8) | (packet_dataIn.data[6])) / 10;
						if (verbose)printf ("vah_total: %0.2f\n", vah_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;			
		
	case 32: //Wassion water meter
		if (fd)
		{
			if (save_to_meter_data > 1)
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, 0x06, 0x0524, save_to_meter_data, modbus_address_offset);				
				if (packet_dataIn.len > 0)
				{
					if (packet_dataIn.data[1] == 0x06)
					{
						printf ("Modbus address successfully changed to: %d\n", save_to_meter_data);
					}
					else
					{
						printf ("Failed to change modbus address...\nPlease make sure the meter is unlocked.\n");
					}
				}
			}
			else
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, 0x100F, 4, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					wh_total = i3eToDouble_v2 (packet_dataIn, 3);
					if (verbose)printf ("wh_total: %0.2f\n", wh_total);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 33://Elite 440-443
		if (fd)
		{
			if (save_to_meter_data > 1)
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, 0x06, 0x0524, save_to_meter_data, modbus_address_offset);				
				if (packet_dataIn.len > 0)
				{
					if (packet_dataIn.data[1] == 0x06)
					{
						printf ("Modbus address successfully changed to: %d\n", save_to_meter_data);
					}
					else
					{
						printf ("Failed to change modbus address...\nPlease make sure the meter is unlocked.\n");
					}
				}
			}
			else
			{
				for (i = 0; i < 3; i++)
				{				
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, S_N, 4, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						char _meter_id[7];
						_meter_id[0] = packet_dataIn.data[5];
						_meter_id[1] = packet_dataIn.data[6];
						_meter_id[2] = packet_dataIn.data[7];
						_meter_id[3] = packet_dataIn.data[8];
						_meter_id[4] = packet_dataIn.data[9];
						_meter_id[5] = packet_dataIn.data[10];
						_meter_id[6] = 0;
						
						sprintf (meter_id, "%s", _meter_id);
						if (verbose)printf ("s/n: %s\n", _meter_id);
						break;
					}
					else
					{
						delay_ms (1000);
					}
				}
				if (i == 3)
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (1);
				}	
				//}			

				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					vrms_a = i3eToFloatSwap (packet_dataIn, 3);
					if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					vrms_b = i3eToFloatSwap (packet_dataIn, 3);
					if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					vrms_c = i3eToFloatSwap (packet_dataIn, 3);
					if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
				
				packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VAB, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					vab = i3eToFloatSwap(packet_dataIn, 3);
					if (verbose)printf("vab: %0.2f\n", vab);
				}
				else
				{
					if (verbose)printf("ERROR...\n");
					serialClose(fd);
					exit(2);
				}		
				
				packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VBC, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					vbc = i3eToFloatSwap(packet_dataIn, 3);
					if (verbose)printf("vbc: %0.2f\n", vbc);
				}
				else
				{
					if (verbose)printf("ERROR...\n");
					serialClose(fd);
					exit(2);
				}						
				
				packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VAC, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					vca = i3eToFloatSwap(packet_dataIn, 3);
					if (verbose)printf("vca: %0.2f\n", vca);
				}
				else
				{
					if (verbose)printf("ERROR...\n");
					serialClose(fd);
					exit(2);
				}						
			
				if (IL1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_a = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("irms_a: %0.2f\n", irms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_b = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("irms_b: %0.2f\n", irms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL3 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_c = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("irms_c: %0.2f\n", irms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (PF_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pf = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("pf: %0.2f\n", pf);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (FREQ > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						freq = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("freq: %0.2f\n", freq);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (WATT_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						watt = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("watt: %0.2f\n", watt);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAR_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						var = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("var: %0.2f\n", var);						
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VA_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						va = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("va: %0.2f\n", va);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					wh_total = i3eToFloatSwap (packet_dataIn, 3);
					if (verbose)printf ("wh_total: %0.2f\n", wh_total);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				if (VARH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						varh_total = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("varh_total: %0.2f\n", varh_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vah_total = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("vah_total: %0.2f\n", vah_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;			
	
	case 34://Schneider PM5350
		if (fd)
		{
			if (save_to_meter_data > 1)
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, 0x06, 0x0524, save_to_meter_data, modbus_address_offset);				
				if (packet_dataIn.len > 0)
				{
					if (packet_dataIn.data[1] == 0x06)
					{
						printf ("Modbus address successfully changed to: %d\n", save_to_meter_data);
					}
					else
					{
						printf ("Failed to change modbus address...\nPlease make sure the meter is unlocked.\n");
					}
				}
			}
			else
			{
				if (S_N > 0)
				{
					for (i = 0; i < 3; i++)
					{				
						packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, S_N, 2, modbus_address_offset);
						if (packet_dataIn.len > 0)
						{
							if (sn_integer == 0)
							{
								sprintf (meter_id,
									"%02X%02X%02X%02X",
									packet_dataIn.data[3],
									packet_dataIn.data[4],
									packet_dataIn.data[5],
									packet_dataIn.data[6]);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
							else
							{
								int _meter_id = packet_dataIn.data[3] << 24 | packet_dataIn.data[4] << 16 | packet_dataIn.data[5] << 8 | packet_dataIn.data[6];
								sprintf (meter_id, "%u", _meter_id);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
						}
						else
						{
							delay_ms (1000);
						}
					}
					if (i == 3)
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (1);
					}	
				}			
			
				if (V1LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_a = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V2LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_b = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (V3LN > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vrms_c = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
				
				if (VAB > 0)
				{
					packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VAB, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vab = i3eToFloat(packet_dataIn, 3);
						if (verbose)printf("vab: %0.2f\n", vab);
					}
					else
					{
						if (verbose)printf("ERROR...\n");
						serialClose(fd);
						exit(2);
					}
				}
				
				if (VBC > 0)
				{
					packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VBC, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vbc = i3eToFloat(packet_dataIn, 3);
						if (verbose)printf("vbc: %0.2f\n", vbc);
					}
					else
					{
						if (verbose)printf("ERROR...\n");
						serialClose(fd);
						exit(2);
					}
				}		
				
				if (VAC > 0)
				{
					packet_dataIn = read_modbusSerial(fd, modbus_dev_addr, modbus_func_code, VAC, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vca = i3eToFloat(packet_dataIn, 3);
						if (verbose)printf("vca: %0.2f\n", vca);
					}
					else
					{
						if (verbose)printf("ERROR...\n");
						serialClose(fd);
						exit(2);
					}
				}						
			
				if (IL1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_a = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("irms_a: %0.2f\n", irms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_b = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("irms_b: %0.2f\n", irms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL3 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_c = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("irms_c: %0.2f\n", irms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (PF_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						
						//pf = i3eToFloat (packet_dataIn, 3);
						pf = get_actual_pf (i3eToFloat (packet_dataIn, 3));
						
						if (verbose)printf ("pf: %0.2f\n", pf);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (FREQ > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						freq = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("freq: %0.2f\n", freq);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (WATT_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						watt = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("watt: %0.2f\n", watt);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAR_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						var = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("var: %0.2f\n", var);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VA_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						va = i3eToFloat (packet_dataIn, 3);
						if (verbose)printf ("va: %0.2f\n", va);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 4, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					unsigned char data[8];
					data[7] = packet_dataIn.data[10];
					data[6] = packet_dataIn.data[9];
					data[5] = packet_dataIn.data[8];
					data[4] = packet_dataIn.data[7];
					data[3] = packet_dataIn.data[6];
					data[2] = packet_dataIn.data[5];
					data[1] = packet_dataIn.data[4];
					data[0] = packet_dataIn.data[3];
					wh_total = (double)bytes_to_uint64_be (data) / 1000;					
					if (verbose)printf ("wh_total: %0.2f\n", wh_total);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				if (VARH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 4, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						unsigned char data[8];
						data[7] = packet_dataIn.data[10];
						data[6] = packet_dataIn.data[9];
						data[5] = packet_dataIn.data[8];
						data[4] = packet_dataIn.data[7];
						data[3] = packet_dataIn.data[6];
						data[2] = packet_dataIn.data[5];
						data[1] = packet_dataIn.data[4];
						data[0] = packet_dataIn.data[3];
						varh_total = (double)bytes_to_uint64_be (data) / 1000;					
						if (verbose)printf ("varh_total: %0.2f\n", varh_total);						
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 4, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						unsigned char data[8];
						data[7] = packet_dataIn.data[10];
						data[6] = packet_dataIn.data[9];
						data[5] = packet_dataIn.data[8];
						data[4] = packet_dataIn.data[7];
						data[3] = packet_dataIn.data[6];
						data[2] = packet_dataIn.data[5];
						data[1] = packet_dataIn.data[4];
						data[0] = packet_dataIn.data[3];
						vah_total = (double)bytes_to_uint64_be (data) / 1000;					
						if (verbose)printf ("vah_total: %0.2f\n", vah_total);						
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;		

	case 35://Siemens 7KT
		if (fd)
		{
			if (save_to_meter_data > 1)
			{
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, 0x06, 0x0524, save_to_meter_data, modbus_address_offset);				
				if (packet_dataIn.len > 0)
				{
					if (packet_dataIn.data[1] == 0x06)
					{
						printf ("Modbus address successfully changed to: %d\n", save_to_meter_data);
					}
					else
					{
						printf ("Failed to change modbus address...\nPlease make sure the meter is unlocked.\n");
					}
				}
			}
			else
			{
				if (S_N > 0)
				{
					for (i = 0; i < 3; i++)
					{				
						packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, S_N, 4, modbus_address_offset);
						if (packet_dataIn.len > 0)
						{
							if (sn_integer == 0)
							{
								sprintf (meter_id,
									"%02X%02X%02X%02X",
									packet_dataIn.data[3],
									packet_dataIn.data[4],
									packet_dataIn.data[5],
									packet_dataIn.data[6]);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
							else
							{
								int _meter_id = packet_dataIn.data[3] << 24 | packet_dataIn.data[4] << 16 | packet_dataIn.data[5] << 8 | packet_dataIn.data[6];
								sprintf (meter_id, "%u", _meter_id);
								if (verbose)printf ("s/n: %s\n", meter_id);
								break;
							}
						}
						else
						{
							delay_ms (1000);
						}
					}
					if (i == 3)
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (1);
					}	
				}			

				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V1LN, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					vrms_a = i3eToFloatSwap (packet_dataIn, 3);
					if (verbose)printf ("vrms_a: %0.2f\n", vrms_a);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V2LN, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					vrms_b = i3eToFloatSwap (packet_dataIn, 3);
					if (verbose)printf ("vrms_b: %0.2f\n", vrms_b);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, V3LN, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					vrms_c = i3eToFloatSwap (packet_dataIn, 3);
					if (verbose)printf ("vrms_c: %0.2f\n", vrms_c);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				if (IL1 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL1, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_a = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("irms_a: %0.2f\n", irms_a);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL2 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL2, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_b = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("irms_b: %0.2f\n", irms_b);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (IL3 > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, IL3, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						irms_c = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("irms_c: %0.2f\n", irms_c);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (PF_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, PF_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						pf = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("pf: %0.2f\n", pf);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (FREQ > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, FREQ, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						freq = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("freq: %0.2f\n", freq);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (WATT_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WATT_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						watt = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("watt: %0.2f\n", watt);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAR_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAR_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						var = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("var: %0.2f\n", var);						
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VA_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VA_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						va = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("va: %0.2f\n", va);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, WH_TOTAL, 2, modbus_address_offset);
				if (packet_dataIn.len > 0)
				{
					wh_total = i3eToFloatSwap (packet_dataIn, 3);
					if (verbose)printf ("wh_total: %0.2f\n", wh_total);
				}
				else
				{
					if (verbose)printf ("ERROR...\n");
					serialClose (fd);
					exit (2);
				}
			
				if (VARH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VARH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						varh_total = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("varh_total: %0.2f\n", varh_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			
				if (VAH_TOTAL > 0)
				{
					packet_dataIn = read_modbusSerial (fd, modbus_dev_addr, modbus_func_code, VAH_TOTAL, 2, modbus_address_offset);
					if (packet_dataIn.len > 0)
					{
						vah_total = i3eToFloatSwap (packet_dataIn, 3);
						if (verbose)printf ("vah_total: %0.2f\n", vah_total);
					}
					else
					{
						if (verbose)printf ("ERROR...\n");
						serialClose (fd);
						exit (2);
					}
				}
			}
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;	
		
	case 100: //Modbus Relay
		if (fd)
		{
			unsigned char dev_addr = atoi (meter_id);
			packet_dataIn = read_modbusSerial2 (fd, dev_addr, modbus_func_code, modbus_dev_addr, save_to_meter_data, 0, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				if (verbose)printf ("Success...\n");
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			tcp_serialClose (fd);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;
		
	case 101: //Modbus read input
		if (fd)
		{
			unsigned char dev_addr = atoi (meter_id);
			//read_modbusSerial(int fd, unsigned char dev_addr, unsigned char function_code, unsigned short int reg_addr, char len, int modbus_address_offset)
			packet_dataIn = read_modbusSerial (fd, dev_addr, modbus_func_code, modbus_dev_addr, save_to_meter_data, modbus_address_offset);
			if (packet_dataIn.len > 0)
			{
				if (verbose)printf ("Success...\n");
			}
			else
			{
				if (verbose)printf ("ERROR...\n");
				tcp_serialClose (fd);
				exit (2);
			}
			tcp_serialClose (fd);
		}
		else
		{
			if (verbose)printf ("ERROR...\n");
			exit (1);	
		}
		break;		
		
	case 102: //set Modbus Relay address
		if (fd)
		{
			unsigned char dev_addr = atoi(meter_id);
			//packet_dataIn = read_modbusSerial2(fd, 0, modbus_func_code, 0x4000, 0, dev_addr, 0);
			packet_dataIn = read_modbusSerial3(fd, 0, modbus_func_code, 0, 0, 0, 1, 2, 0, dev_addr, 0);
			if (packet_dataIn.len > 0)
			{
				if (verbose)printf("Success...\n");
			}
			else
			{
				if (verbose)printf("ERROR...\n");
				tcp_serialClose(fd);
				exit(2);
			}
			tcp_serialClose(fd);
		}
		else
		{
			if (verbose)printf("ERROR...\n");
			exit(1);	
		}
		break;		
		
	default:
		if (verbose)printf("No valid protocol...\n");
		exit(1);
	}
	
	if (multiplex)
	{
		delay(1000);
		fd = serialOpen(serial_port, 9600);
		reset_modbus_relay(fd, modbusRelayAddr);
		serialClose(fd);
	}
	else
	{
		serialClose(fd);
	}
	
	/*
	sprintf(strVar, "%s/no_log", default_config_dir);
	if (!(access(strVar, F_OK) != -1)) {
		
		if (!(save_to_meter_data > 1))
		{
			if (save_to_meter_data == 1)
			{
				printf("Save to Meter Log File..\n");
			}
		
			strcpy(datetime, replace_str(get_ftime(), " ", "%20"));
			//sprintf(strVar2, "save_to_meter_data=%d&location=%s&meter_id=%s&datetime=%s&vrms_a=%0.1f&vrms_b=%0.1f&vrms_c=%0.1f&irms_a=%0.1f&irms_b=%0.1f&irms_c=%0.1f&freq=%0.1f&pf=%0.2f&watt=%0.2f&va=%0.2f&var=%0.2f&wh_rec=%0.4f&wh_del=%0.4f&wh_net=%0.4f&wh_total=%0.4f&varh_neg=%0.4f&varh_pos=%0.4f&varh_net=%0.4f&varh_total=%0.4f&vah_total=%0.4f&max_rec_kw_dmd=%0.3f&max_rec_kw_dmd_time=%s&max_del_kw_dmd=%0.3f&max_del_kw_dmd_time=%s&max_pos_kvar_dmd=%0.3f&max_pos_kvar_dmd_time=%s&max_neg_kvar_dmd=%0.3f&max_neg_kvar_dmd_time=%s&vpha_a=%0.3f&vpha_b=%0.3f&vpha_c=%0.3f&ipha_a=%0.3f&ipha_b=%0.3f&ipha_c=%0.3f&soft_rev=%s", save_to_meter_data, location, meter_id, datetime, vrms_a, vrms_b, vrms_c, irms_a, irms_b, irms_c, freq, pf, watt, va, var, wh_rec, wh_del, wh_net, wh_total, varh_neg, varh_pos, varh_net, varh_total, vah_total, max_rec_kw_dmd, max_rec_kw_dmd_time, max_del_kw_dmd, max_del_kw_dmd_time, max_pos_kvar_dmd, max_pos_kvar_dmd_time, max_neg_kvar_dmd, max_neg_kvar_dmd_time, vpha_a, vpha_b, vpha_c, ipha_a, ipha_b, ipha_c, softRev);
			sprintf (strVar2, "meter_id=%s&datetime=%s&vrms_a=%0.1f&vrms_b=%0.1f&vrms_c=%0.1f&irms_a=%0.1f&irms_b=%0.1f&irms_c=%0.1f&freq=%0.1f&pf=%0.2f&watt=%0.2f&va=%0.2f&var=%0.2f&wh_rec=%0.4f&wh_del=%0.4f&wh_net=%0.4f&wh_total=%0.4f&varh_neg=%0.4f&varh_pos=%0.4f&varh_net=%0.4f&varh_total=%0.4f&vah_total=%0.4f&max_rec_kw_dmd=%0.3f&max_rec_kw_dmd_time=%s&max_del_kw_dmd=%0.3f&max_del_kw_dmd_time=%s&max_pos_kvar_dmd=%0.3f&max_pos_kvar_dmd_time=%s&max_neg_kvar_dmd=%0.3f&max_neg_kvar_dmd_time=%s&vpha_a=%0.3f&vpha_b=%0.3f&vpha_c=%0.3f&ipha_a=%0.3f&ipha_b=%0.3f&ipha_c=%0.3f", meter_id, datetime, vrms_a, vrms_b, vrms_c, irms_a, irms_b, irms_c, freq, pf, watt, va, var, wh_rec, wh_del, wh_net, wh_total, varh_neg, varh_pos, varh_net, varh_total, vah_total, max_rec_kw_dmd, max_rec_kw_dmd_time, max_del_kw_dmd, max_del_kw_dmd_time, max_pos_kvar_dmd, max_pos_kvar_dmd_time, max_neg_kvar_dmd, max_neg_kvar_dmd_time, vpha_a, vpha_b, vpha_c, ipha_a, ipha_b, ipha_c);
			sprintf(strVar, "%s/log/%s_%s", log_dir, meter_id, datetime);
			fp = fopen(strVar, "w+");
			fputs(strVar2, fp);
			fclose(fp);
		}
	}
	*/
	
	strcpy (datetime, replace_str (get_ftime (), " ", "%20"));
	//sprintf (strVar2, "save_to_meter_data=1&meter_id=%s&datetime=%s&vrms_a=%0.1f&vrms_b=%0.1f&vrms_c=%0.1f&irms_a=%0.1f&irms_b=%0.1f&irms_c=%0.1f&freq=%0.1f&pf=%0.2f&watt=%0.2f&va=%0.2f&var=%0.2f&wh_rec=%0.4f&wh_del=%0.4f&wh_net=%0.4f&wh_total=%0.4f&varh_neg=%0.4f&varh_pos=%0.4f&varh_net=%0.4f&varh_total=%0.4f&vah_total=%0.4f&max_rec_kw_dmd=%0.3f&max_rec_kw_dmd_time=%s&max_del_kw_dmd=%0.3f&max_del_kw_dmd_time=%s&max_pos_kvar_dmd=%0.3f&max_pos_kvar_dmd_time=%s&max_neg_kvar_dmd=%0.3f&max_neg_kvar_dmd_time=%s&vpha_a=%0.3f&vpha_b=%0.3f&vpha_c=%0.3f&ipha_a=%0.3f&ipha_b=%0.3f&ipha_c=%0.3f&soft_rev=%s", meter_id, datetime, vrms_a, vrms_b, vrms_c, irms_a, irms_b, irms_c, freq, pf, watt, va, var, wh_rec, wh_del, wh_net, wh_total, varh_neg, varh_pos, varh_net, varh_total, vah_total, max_rec_kw_dmd, max_rec_kw_dmd_time, max_del_kw_dmd, max_del_kw_dmd_time, max_pos_kvar_dmd, max_pos_kvar_dmd_time, max_neg_kvar_dmd, max_neg_kvar_dmd_time, vpha_a, vpha_b, vpha_c, ipha_a, ipha_b, ipha_c, softRev);
	//sprintf (strVar2, "save_to_meter_data=1&location=%s&meter_id=%s&datetime=%s&vrms_a=%0.1f&vrms_b=%0.1f&vrms_c=%0.1f&irms_a=%0.1f&irms_b=%0.1f&irms_c=%0.1f&freq=%0.1f&pf=%0.2f&watt=%0.2f&va=%0.2f&var=%0.2f&wh_rec=%0.4f&wh_del=%0.4f&wh_net=%0.4f&wh_total=%0.4f&varh_neg=%0.4f&varh_pos=%0.4f&varh_net=%0.4f&varh_total=%0.4f&vah_total=%0.4f&max_rec_kw_dmd=%0.3f&max_rec_kw_dmd_time=%s&max_del_kw_dmd=%0.3f&max_del_kw_dmd_time=%s&max_pos_kvar_dmd=%0.3f&max_pos_kvar_dmd_time=%s&max_neg_kvar_dmd=%0.3f&max_neg_kvar_dmd_time=%s&vpha_a=%0.3f&vpha_b=%0.3f&vpha_c=%0.3f&ipha_a=%0.3f&ipha_b=%0.3f&ipha_c=%0.3f&soft_rev=%s", location, meter_id, datetime, vrms_a, vrms_b, vrms_c, irms_a, irms_b, irms_c, freq, pf, watt, va, var, wh_rec, wh_del, wh_net, wh_total, varh_neg, varh_pos, varh_net, varh_total, vah_total, max_rec_kw_dmd, max_rec_kw_dmd_time, max_del_kw_dmd, max_del_kw_dmd_time, max_pos_kvar_dmd, max_pos_kvar_dmd_time, max_neg_kvar_dmd, max_neg_kvar_dmd_time, vpha_a, vpha_b, vpha_c, ipha_a, ipha_b, ipha_c, softRev);
	sprintf(strVar2, "save_to_meter_data=1&location=%s&meter_id=%s&datetime=%s&vrms_a=%0.1f&vrms_b=%0.1f&vrms_c=%0.1f&vab=%0.1f&vbc=%0.1f&vca=%0.1f&irms_a=%0.1f&irms_b=%0.1f&irms_c=%0.1f&freq=%0.1f&pf=%0.2f&watt=%0.2f&va=%0.2f&var=%0.2f&wh_rec=%0.4f&wh_del=%0.4f&wh_net=%0.4f&wh_total=%0.4f&varh_neg=%0.4f&varh_pos=%0.4f&varh_net=%0.4f&varh_total=%0.4f&vah_total=%0.4f&max_rec_kw_dmd=%0.3f&max_rec_kw_dmd_time=%s&max_del_kw_dmd=%0.3f&max_del_kw_dmd_time=%s&max_pos_kvar_dmd=%0.3f&max_pos_kvar_dmd_time=%s&max_neg_kvar_dmd=%0.3f&max_neg_kvar_dmd_time=%s&vpha_a=%0.3f&vpha_b=%0.3f&vpha_c=%0.3f&ipha_a=%0.3f&ipha_b=%0.3f&ipha_c=%0.3f&soft_rev=%s", location, meter_id, datetime, vrms_a, vrms_b, vrms_c, vab, vbc, vca, irms_a, irms_b, irms_c, freq, pf, watt, va, var, wh_rec, wh_del, wh_net, wh_total, varh_neg, varh_pos, varh_net, varh_total, vah_total, max_rec_kw_dmd, max_rec_kw_dmd_time, max_del_kw_dmd, max_del_kw_dmd_time, max_pos_kvar_dmd, max_pos_kvar_dmd_time, max_neg_kvar_dmd, max_neg_kvar_dmd_time, vpha_a, vpha_b, vpha_c, ipha_a, ipha_b, ipha_c, softRev);
	sprintf (strVar, "%s/%s_%s", log_dir,  meter_id, datetime);
	fp = fopen (strVar, "w+");
	if (fp == NULL)
	{
		fprintf (stderr, "Unable to write meter log %s: %s\n", strVar, strerror (errno));
		exit (1);
	}
	fputs (strVar2, fp);
	fclose (fp);	
	
	/*
	sprintf(strVar, "%s/display_log", default_config_dir);
	if (access(strVar, F_OK) != -1) {
		char file_path[50];
		struct passwd *passwd_name;
		passwd_name = getpwnam("www-data");
		
		strcpy(datetime, replace_str(get_ftime(), " ", "%20"));
		sprintf(file_path, "%s/%s", default_displaylog_dir, meter_id);
		fp = fopen(file_path, "w");	
		if (fp)
		{
			sprintf(strVar, "%s,%0.2f,%0.2f,%0.2f,%0.2f,%0.2f,%0.2f", get_ftime(), vrms_a, irms_a, watt, pf, freq, wh_total);
			fputs(strVar, fp);
			fclose(fp);	
			chown(file_path, passwd_name->pw_uid, passwd_name->pw_gid);
		}
	}
	
	sprintf(strVar, "%s/modbus_enabled", default_config_dir);
	if (access(strVar, F_OK) != -1) {
		sprintf(strVar2, "%s", "/tmp/modbus");
		if (stat(strVar2, &st) == -1)
		{
			mkdir(strVar2, 0755);
		}
				
		sprintf(strVar2, "%s", "/tmp/modbus");
		sprintf(strVar, "%s/%d", strVar2, modbus_dev_addr);
		fp = fopen(strVar, "w");	
		if (fp)
		{
			float v_avg = (vrms_a + vrms_b + vrms_c) / 3; //added based on request of Lerry Sambas for BACNET April 27, 2022
			sprintf (strVar, "%s,%0.1f,%0.1f,%0.1f,%0.1f,%0.1f,%0.1f,%0.1f,%0.1f,%0.1f,%0.1f,%0.1f,%0.1f", meter_id, vrms_a, vrms_b, vrms_c, v_avg, irms_a, irms_b, irms_c, freq, pf, watt, var, wh_total);
			fputs(strVar, fp);
			fclose(fp);	
		}
	}
	
	sprintf(strVar2, "meter_id=%s&datetime=%s&vrms_a=%0.1f&vrms_b=%0.1f&vrms_c=%0.1f&irms_a=%0.1f&irms_b=%0.1f&irms_c=%0.1f&freq=%0.1f&pf=%0.2f&watt=%0.2f&va=%0.2f&var=%0.2f&wh_rec=%0.4f&wh_del=%0.4f&wh_net=%0.4f&wh_total=%0.4f&varh_neg=%0.4f&varh_pos=%0.4f&varh_net=%0.4f&varh_total=%0.4f&vah_total=%0.4f&max_rec_kw_dmd=%0.3f&max_rec_kw_dmd_time=%s&max_del_kw_dmd=%0.3f&max_del_kw_dmd_time=%s&max_pos_kvar_dmd=%0.3f&max_pos_kvar_dmd_time=%s&max_neg_kvar_dmd=%0.3f&max_neg_kvar_dmd_time=%s&vpha_a=%0.3f&vpha_b=%0.3f&vpha_c=%0.3f&ipha_a=%0.3f&ipha_b=%0.3f&ipha_c=%0.3f&soft_rev=%s", meter_id, datetime, vrms_a, vrms_b, vrms_c, irms_a, irms_b, irms_c, freq, pf, watt, va, var, wh_rec, wh_del, wh_net, wh_total, varh_neg, varh_pos, varh_net, varh_total, vah_total, max_rec_kw_dmd, max_rec_kw_dmd_time, max_del_kw_dmd, max_del_kw_dmd_time, max_pos_kvar_dmd, max_pos_kvar_dmd_time, max_neg_kvar_dmd, max_neg_kvar_dmd_time, vpha_a, vpha_b, vpha_c, ipha_a, ipha_b, ipha_c, softRev);
	sprintf(strVar, "/tmp/buffer/meter_data");
	fp = fopen(strVar, "w+");
	fputs(strVar2, fp);
	fclose(fp);
	*/
	
	if (disconnect_failed == 0)
	{
		exit(0);
	}
	else
	{
		exit(2);
	}
}
