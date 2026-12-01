#include <termios.h>
#include <unistd.h>

void cfmakeraw(struct termios *t) {
    t->c_iflag &= ~(IGNBRK | BRKINT | PARMRK | ISTRIP | INLCR | IGNCR | ICRNL | IXON);
    t->c_oflag &= ~OPOST;
    t->c_lflag &= ~(ECHO | ECHONL | ICANON | IEXTEN | ISIG);
    t->c_cflag &= ~(CSIZE | PARENB);
    t->c_cflag |= CS8;
}

void set_terminal_options(int fd, struct termios *t, int baud, int opt2, unsigned char opt1, int opt3) {
    cfmakeraw(t);

    int speed;
    if (baud == 230400) speed = B230400;
    else if (baud == 115200) speed = B115200;
    else if (baud == 57600) speed = B57600;
    else if (baud == 38400) speed = B38400;
    else if (baud == 19200) speed = B19200;
    else if (baud == 9600) speed = B9600;
    else if (baud == 4800) speed = B4800;
    else if (baud == 2400) speed = B2400;
    else if (baud == 1800) speed = B110; // Based on assembly value 0x708 and index 10
    else if (baud == 1200) speed = B1200;
    else if (baud == 600) speed = B600;
    else if (baud == 300) speed = B300;
    else if (baud == 200) speed = B200;
    else if (baud == 150) speed = B150;
    else if (baud == 134) speed = B50; // Based on assembly value 0x86 and index 4
    else if (baud == 110) speed = B110;
    else if (baud == 75) speed = B75;
    else if (baud == 50) speed = B50;
    else speed = B9600;

    cfsetispeed(t, speed);
    cfsetospeed(t, speed);

    unsigned char f1_mod = opt1 | 0x20;
    if (f1_mod == 0x6f) {
        t->c_iflag |= 0x03;
    } else if (f1_mod == 0x65) {
        t->c_iflag |= 0x01;
        t->c_iflag &= ~0x02;
    } else if (f1_mod == 0x6e) {
        t->c_iflag &= ~0x01;
    }

    t->c_iflag &= ~0x30;
    if (opt2 == 8) {
        t->c_iflag |= 0x30;
    } else if (opt2 == 7) {
        t->c_iflag |= 0x20;
    } else if (opt2 == 6) {
        t->c_iflag |= 0x10;
    }

    if (opt3 == 1) {
        t->c_iflag &= ~0x40;
    } else {
        t->c_iflag |= 0x40;
    }

    tcsetattr(fd, TCSANOW, t);
}
