#include <stdlib.h>

unsigned short int check_rtuChksum(unsigned char *cmd,char len, long _poly_reg){
	int y,z;
	char chksum_hi, chksum_lo;
	long poly_reg=40961;
	long i_chksum=65535;

	if(_poly_reg != 0)poly_reg = _poly_reg;
	for (z=0;z<len-2;z++){
		i_chksum=cmd[z] ^ i_chksum;
		for (y=0;y<=7;y++){
			if ((i_chksum & 1)==1){
				i_chksum = i_chksum-1;
				i_chksum = i_chksum/2;
				i_chksum = i_chksum ^ poly_reg;
			}else{
				i_chksum = i_chksum/2;
			}
		}
	}

	chksum_hi = (char)(i_chksum >> 8);
	chksum_lo = (char)(i_chksum & 0xFF);

	if ((chksum_hi==cmd[len-1]) && (chksum_lo==cmd[len-2])){
		return 0;
	}else{
		return -1;
	}
}

unsigned short int get_rtuChksum(unsigned char *cmd,int len,unsigned short int _poly_reg){ //compute and return checksum only
	int y,z;
	//unsigned char chksum_hi, chksum_lo;
	unsigned short int poly_reg;
	unsigned short int i_chksum;
	//unsigned short int ret_data[2];

	i_chksum = 0xFFFF;
	if (_poly_reg != 0){
		poly_reg = _poly_reg;
	}else{
		poly_reg = 40961;
	}
	for (z=0;z<len;z++){
		i_chksum=((unsigned short int)cmd[z]&0xFF) ^ i_chksum;
		for (y=0;y<=7;y++){
			if ((i_chksum & 1)==1){
				i_chksum = i_chksum-1;
				i_chksum = i_chksum/2;
				i_chksum = i_chksum ^ poly_reg;
			}else{
				i_chksum = i_chksum/2;
			}
		}
	}

	//chksum_hi = (unsigned char)(i_chksum >> 8);
	//chksum_lo = (unsigned char)(i_chksum & 0xFF);

	//ret_data[0]=chksum_lo;
	//ret_data[1]=chksum_hi;
	//return ret_data;
	if(_poly_reg!=0){
		return ~i_chksum;
	}else{
		return i_chksum;
	}
}

