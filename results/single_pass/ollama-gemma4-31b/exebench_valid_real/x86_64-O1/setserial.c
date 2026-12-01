#include <termios.h>
#include <unistd.h>

extern void cfmakeraw(struct termios *t);
extern void cfsetispeed(struct termios *t, int speed);
extern void cfsetospeed(struct termios *t, int speed);

void configure_serial_port(int fd, struct termios *tty, int baud, int mode, int flags, int option) {
    cfmakeraw(tty);

    int speed = -1;
    switch (baud) {
        case 50:     speed = 1; break;
        case 75:     speed = 2; break;
        case 110:    speed = 3; break;
        case 134:    speed = 4; break;
        case 150:    speed = 5; break;
        case 200:    speed = 6; break;
        case 300:    speed = 7; break;
        case 600:    speed = 8; break;
        case 1200:   speed = 9; break;
        case 1800:   speed = 10; break;
        case 2400:   speed = 11; break;
        case 4800:   speed = 12; break;
        case 9600:   speed = 13; break;
        case 19200:  speed = 14; break;
        case 38400:  speed = 15; break;
        case 57600:  speed = 4097; break;
        case 115200: speed = 4098; break;
        case 230400: speed = 4099; break;
    }

    if (speed != -1) {
        cfsetispeed(tty, speed);
        cfsetospeed(tty, speed);
    }

    int modified_flags = flags | 0x20;
    if (modified_flags == 0x6e) {
        tty->c_oflag = (tty->c_oflag & ~0x100) | 0x100;
    } else if (modified_flags == 0x6f) {
        tty->c_oflag |= 0x300;
    }

    int oflag = tty->c_oflag & 0xcf;
    if (mode == 7) {
        oflag |= 0x20;
    } else if (mode == 8) {
        oflag |= 0x30;
    } else if (mode == 6) {
        oflag |= 0x10;
    }
    tty->c_oflag = oflag;

    if (option != 1) {
        tty->c_oflag |= 0x40;
    }

    tcsetattr(fd, TCSANOW, tty);
}
