#include <termios.h>
#include <unistd.h>

extern void cfmakeraw(struct termios *tty);
extern void cfsetispeed(struct termios *tty, int speed);
extern void cfsetospeed(struct termios *tty, int speed);

void configure_serial_port(int fd, struct termios *tty, int baud, int p4, int p5, int p6) {
    cfmakeraw(tty);

    int speed = -1;
    if (baud == 0x708) {
        speed = 10;
    } else if (baud > 0x708) {
        if (baud == 0x9600) {
            speed = 15;
        } else if (baud > 0x9600) {
            if (baud == 0x1c200) {
                speed = 0x1002;
            } else if (baud > 0x1c200) {
                if (baud == 0x38400) {
                    speed = 0x1003;
                }
            } else if (baud == 0xe100) {
                speed = 0x1001;
            }
        } else {
            if (baud == 0x4b00) {
                speed = 14;
            } else if (baud > 0x4b00) {
                if (baud == 0x9600) { // This is a duplicate check in assembly logic, but we follow the flow
                    speed = 15;
                }
            } else if (baud == 0x2580) {
                speed = 13;
            } else if (baud > 0x2580) {
                if (baud == 0x4b00) {
                    speed = 14;
                }
            } else if (baud == 0x960) {
                speed = 11;
            } else if (baud > 0x960) {
                if (baud == 0x12c0) {
                    speed = 12;
                }
            }
        }
    } else {
        if (baud == 0x96) {
            speed = 5;
        } else if (baud > 0x96) {
            if (baud == 0x258) {
                speed = 8;
            } else if (baud > 0x258) {
                if (baud == 0x4b0) {
                    speed = 9;
                } else if (baud > 0x4b0) {
                    if (baud == 0x708) {
                        speed = 10;
                    }
                }
            } else if (baud == 0xc8) {
                speed = 6;
            } else if (baud > 0xc8) {
                if (baud == 0x12c) {
                    speed = 7;
                }
            }
        } else if (baud == 0x6e) {
            speed = 3;
        } else if (baud > 0x6e) {
            if (baud == 0x86) {
                speed = 4;
            }
        } else if (baud == 0x32) {
            speed = 1;
        } else if (baud == 0x4b) {
            speed = 2;
        }
    }

    if (speed != -1) {
        cfsetispeed(tty, speed);
        cfsetospeed(tty, speed);
    }

    unsigned int cflags = tty->c_cflag;
    int p5_mod = p5 | 0x20;

    if ((p5_mod & 0xFF) == 0x6e) {
        cflags &= ~0x100;
    } else if ((p5_mod & 0xFF) == 0x6f) {
        cflags |= 0x300;
    } else {
        unsigned int temp = (cflags & ~0x100) | 0x100;
        if ((p5_mod & 0xFF) == 0x65) {
            cflags = temp;
        }
    }

    cflags &= 0xCF;

    if (p4 == 7) {
        cflags |= 0x20;
    } else if (p4 == 8) {
        cflags |= 0x30;
    } else {
        unsigned int temp = cflags | 0x10;
        if (p4 == 6) {
            cflags = temp;
        }
    }

    cflags |= 0x40;
    if (p6 == 1) {
        cflags &= ~1;
    }

    tty->c_cflag = cflags;
    tcsetattr(fd, 0, tty);
}
