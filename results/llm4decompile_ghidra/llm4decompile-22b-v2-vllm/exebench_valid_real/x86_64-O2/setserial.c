void set_mincount(int fd, struct termios *tty, int mcount)
{







    cfmakeraw(tty);
    switch(mcount)
    {
        case 50:
            cfsetispeed(tty, B50);
            cfsetospeed(tty, B50);
            break;
        case 75:
            cfsetispeed(tty, B75);
            cfsetospeed(tty, B75);
            break;
        case 110:
            cfsetispeed(tty, B110);
            cfsetospeed(tty, B110);
            break;
        case 134:
            cfsetispeed(tty, B134);
            cfsetospeed(tty, B134);
            break;
        case 150:
            cfsetispeed(tty, B150);
            cfsetospeed(tty, B150);
            break;
        case 200:
            cfsetispeed(tty, B200);
            cfsetospeed(tty, B200);
            break;
        case 300:
            cfsetispeed(tty, B300);
            cfsetospeed(tty, B300);
            break;
        case 600:
            cfsetispeed(tty, B600);
            cfsetospeed(tty, B600);
            break;
        case 1200:
            cfsetispeed(tty, B1200);
            cfsetospeed(tty, B1200);
            break;
        case 1800:
            cfsetispeed(tty, B1800);
            cfsetospeed(tty, B1800);
            break;
        case 2400:
            cfsetispeed(tty, B2400);
            cfsetospeed(tty, B2400);
            break;
        case 4800:
            cfsetispeed(tty, B4800);
            cfsetospeed(tty, B4800);
            break;
        case 9600:
            cfsetispeed(tty, B9600);
            cfsetospeed(tty, B9600);
            break;
        case 19200:
            cfsetispeed(tty, B19200);
            cfsetospeed(tty, B19200);
            break;
        case 38400:
            cfsetispeed(tty, B38400);
            cfsetospeed(tty, B38400);
            break;
        case 57600:
            cfsetispeed(tty, B57600);
            cfsetospeed(tty, B57600);
            break;
        case 115200:
            cfsetispeed(tty, B115200);
            cfsetospeed(tty, B115200);
            break;
        case 230400:
            cfsetispeed(tty, B230400);
            cfsetospeed(tty, B230400);
            break;
        case 460800:
            cfsetispeed(tty, B460800);
            cfsetospeed(tty, B460800);
            break;
        case 500000:
            cfsetispeed(tty, B500000);
            cfsetospeed(tty, B500000);
            break;
        case 576000:
            cfsetispeed(tty, B576000);
            cfsetospeed(tty, B576000);
            break;
        case 921600:
            cfsetispeed(tty, B921600);
            cfsetospeed(tty, B921600);
            break;
        case 1000000:
            cfsetispeed(tty, B1000000);
            cfsetospeed(tty, B1000000);
            break;
        default:
            break;
    }

    if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'e')
    {
        tty->c_cflag &= ~B200;
        tty->c_cflag |= B100;
    }
    else if('n' == 'f')
    {
        tty->c_cflag &= ~B200;
        tty->c_cflag |= B100;
    }
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == 'o')
        tty->c_cflag |= B0;
    else if('n' == '
