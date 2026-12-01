#include <termios.h>
#include <unistd.h>

extern void cfmakeraw(struct termios *tty);
extern void cfsetispeed(struct termios *tty, int speed);
extern void cfsetospeed(struct termios *tty, int speed);

void configure_tty(int fd, struct termios *tty_p, int speed, int flags, int mode1, int mode2) {
    cfmakeraw(tty_p);

    int baud = -1;
    switch (speed) {
        case 0x32:   baud = 1; break;
        case 0x4b:   baud = 2; break;
        case 0x6e:   baud = 3; break;
        case 0x86:   baud = 4; break;
        case 0x96:   baud = 5; break;
        case 0xc8:   baud = 6; break;
        case 0x12c:  baud = 7; break;
        case 0x258:  baud = 8; break;
        case 0x4b0:  baud = 9; break;
        case 0x708:  baud = 10; break;
        case 0x960:  baud = 11; break;
        case 0x12c0: baud = 12; break;
        case 0x2580: baud = 13; break;
        case 0x4b00: baud = 14; break;
        case 0x9600: baud = 15; break;
        case 0xe100: baud = 0x1001; break;
        case 0x1c200: baud = 0x1002; break;
        case 0x38400: baud = 0x1003; break;
    }

    if (baud != -1) {
        cfsetispeed(tty_p, baud);
        cfsetospeed(tty_p, baud);
    }

    int cflag = tty_p->c_cflag;
    int m1_shifted = mode1 | 0x20;

    if (m1_shifted == 0x6f) {
        cflag |= (3 << 8);
    } else if (m1_shifted == 0x6e) {
        cflag &= ~(1 << 8);
    } else if (m1_shifted == 0x65) {
        cflag = (cflag & ~(1 << 8)) | (1 << 8);
    }

    cflag &= ~0x30;
    if (flags == 8) {
        cflag |= 0x30;
    } else if (flags == 7) {
        cflag |= 0x20;
    } else if (flags == 6) {
        cflag |= 0x10;
    }

    cflag |= 0x40;

    if (mode2 == 1) {
        cflag &= ~0x01;
    }

    tty_p->c_cflag = cflag;
    tcsetattr(fd, 0, tty_p);
}
