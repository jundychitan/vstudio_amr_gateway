#ifndef AMR_POSIX_SERIAL_H
#define AMR_POSIX_SERIAL_H

int serialOpen(const char *device, int baud);
void serialClose(int fd);
void serialPutchar(int fd, unsigned char value);
int serialGetchar(int fd);
int serialDataAvail(int fd);
void delay(unsigned int milliseconds);

#endif
