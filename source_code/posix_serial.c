#include "posix_serial.h"
#include <errno.h>
#include <fcntl.h>
#include <sys/ioctl.h>
#include <termios.h>
#include <time.h>
#include <unistd.h>

static int serialBaudRate(int baud, speed_t *speed)
{
	switch (baud)
	{
	case 50: *speed = B50; break;
	case 75: *speed = B75; break;
	case 110: *speed = B110; break;
	case 134: *speed = B134; break;
	case 150: *speed = B150; break;
	case 200: *speed = B200; break;
	case 300: *speed = B300; break;
	case 600: *speed = B600; break;
	case 1200: *speed = B1200; break;
	case 1800: *speed = B1800; break;
	case 2400: *speed = B2400; break;
	case 4800: *speed = B4800; break;
	case 9600: *speed = B9600; break;
	case 19200: *speed = B19200; break;
	case 38400: *speed = B38400; break;
#ifdef B57600
	case 57600: *speed = B57600; break;
#endif
#ifdef B115200
	case 115200: *speed = B115200; break;
#endif
#ifdef B230400
	case 230400: *speed = B230400; break;
#endif
#ifdef B460800
	case 460800: *speed = B460800; break;
#endif
#ifdef B500000
	case 500000: *speed = B500000; break;
#endif
#ifdef B576000
	case 576000: *speed = B576000; break;
#endif
#ifdef B921600
	case 921600: *speed = B921600; break;
#endif
#ifdef B1000000
	case 1000000: *speed = B1000000; break;
#endif
#ifdef B1152000
	case 1152000: *speed = B1152000; break;
#endif
#ifdef B1500000
	case 1500000: *speed = B1500000; break;
#endif
#ifdef B2000000
	case 2000000: *speed = B2000000; break;
#endif
#ifdef B2500000
	case 2500000: *speed = B2500000; break;
#endif
#ifdef B3000000
	case 3000000: *speed = B3000000; break;
#endif
#ifdef B3500000
	case 3500000: *speed = B3500000; break;
#endif
#ifdef B4000000
	case 4000000: *speed = B4000000; break;
#endif
	default:
		errno = EINVAL;
		return -1;
	}
	return 0;
}

int serialOpen(const char *device, int baud)
{
	struct termios options;
	speed_t speed;
	int fd, flags, modem_bits, saved_errno;

	if (serialBaudRate(baud, &speed) < 0)
		return -1;

	fd = open(device, O_RDWR | O_NOCTTY | O_NONBLOCK);
	if (fd < 0)
		return -1;

	if (tcgetattr(fd, &options) < 0)
		goto failed;

	/* Raw binary I/O, 8 data bits, no parity, one stop bit, no flow control. */
	options.c_iflag &= ~(IGNBRK | BRKINT | PARMRK | ISTRIP | INLCR | IGNCR |
		ICRNL | IXON | IXOFF | IXANY | INPCK | IGNPAR);
	options.c_oflag &= ~OPOST;
	options.c_lflag &= ~(ECHO | ECHONL | ICANON | ISIG | IEXTEN);
	options.c_cflag &= ~(CSIZE | PARENB | PARODD | CSTOPB);
#ifdef CRTSCTS
	options.c_cflag &= ~CRTSCTS;
#endif
	options.c_cflag |= CS8 | CLOCAL | CREAD;
	/* Match the previous single-character read timeout (10 seconds). */
	options.c_cc[VMIN] = 0;
	options.c_cc[VTIME] = 100;

	if (cfsetispeed(&options, speed) < 0 ||
		cfsetospeed(&options, speed) < 0 ||
		tcsetattr(fd, TCSANOW, &options) < 0)
		goto failed;

	flags = fcntl(fd, F_GETFL);
	if (flags < 0 || fcntl(fd, F_SETFL, flags & ~O_NONBLOCK) < 0)
		goto failed;

	/* Some UARTs need DTR/RTS; pseudo-terminals and some USB drivers omit them. */
	if (ioctl(fd, TIOCMGET, &modem_bits) == 0)
	{
		modem_bits |= TIOCM_DTR | TIOCM_RTS;
		(void)ioctl(fd, TIOCMSET, &modem_bits);
	}
	delay(10);
	return fd;

failed:
	saved_errno = errno;
	close(fd);
	errno = saved_errno;
	return -1;
}

void serialClose(int fd)
{
	close(fd);
}

void serialPutchar(int fd, unsigned char value)
{
	ssize_t count;
	do
	{
		count = write(fd, &value, 1);
	} while (count < 0 && errno == EINTR);
}

int serialGetchar(int fd)
{
	unsigned char value;
	ssize_t count;
	do
	{
		count = read(fd, &value, 1);
	} while (count < 0 && errno == EINTR);
	return count == 1 ? (int)value : -1;
}

int serialDataAvail(int fd)
{
	int bytes, result;
	do
	{
		result = ioctl(fd, FIONREAD, &bytes);
	} while (result < 0 && errno == EINTR);
	return result < 0 ? -1 : bytes;
}

void delay(unsigned int milliseconds)
{
	struct timespec remaining;
	remaining.tv_sec = milliseconds / 1000;
	remaining.tv_nsec = (long)(milliseconds % 1000) * 1000000L;
	while (nanosleep(&remaining, &remaining) < 0 && errno == EINTR)
	{
	}
}
