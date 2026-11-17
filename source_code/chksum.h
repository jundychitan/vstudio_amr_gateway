#include <stdlib.h>

unsigned short int get_rtuChksum(unsigned char *cmd, int len, unsigned short int _poly_reg);
unsigned short int check_rtuChksum(unsigned char *cmd, char len, long _poly_reg);
