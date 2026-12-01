#include <termios.h>
#include <unistd.h>

void cfmakeraw(struct termios *t);
void cfsetispeed(struct termios *t, int speed);
void cfsetospeed(struct termios *t, int speed);

void set_serial_params(int fd, struct termios *tterm, int speed, int mode, int options, int count) {
    cfmakeraw(tterm);

    int s = -1;
    if (speed == 50) s = 1;
    else if (speed == 75) s = 2;
    else if (speed == 110) s = 3;
    else if (speed == 134) s = 4;
    else if (speed == 150) s = 5;
    else if (speed == 200) s = 6;
    else if (speed == 300) s = 7;
    else if (speed == 600) s = 8;
    else if (speed == 1200) s = 9;
    else if (speed == 1800) s = 10;
    else if (speed == 2400) s = 11;
    else if (speed == 4800) s = 12;
    else if (speed == 9600) s = 13;
    else if (speed == 19200) s = 14;
    else if (speed == 38400) s = 15;
    else if (speed == 57600) s = 4097;
    else if (speed == 115200) s = 4098;
    else if (speed == 230400) s = 4099;

    if (s != -1) {
        cfsetispeed(tterm, s);
        cfsetospeed(tterm, s);
    }

    unsigned char flags = (unsigned char)((options | 0x20) & 0xFF);
    int cflag = tterm->c_cflag;
    if (flags == 0x6e) {
        cflag &= ~(1 << 9);
    } else if (flags == 0x6f) {
        cflag |= (3 << 8);
    } else if (flags == 0x65) {
        cflag = (cflag & ~(1 << 8)) | (1 << 8);
    }
    tterm->c_cflag = cflag;

    int val2 = tterm->c_cflag & ~0x3;
    if (mode == 6) {
        val2 |= 0x10;
    } else if (mode == 7) {
        val2 |= 0x20;
    } else if (mode == 8) {
        val2 |= 0x30;
    }

    int final_val = val2 | 0x40;
    if (count == 1) {
        final_val &= ~0x40;
    }
    tterm->c_cflag = final_val;

    tcsetattr(fd, tterm, TCSANOW);
}
