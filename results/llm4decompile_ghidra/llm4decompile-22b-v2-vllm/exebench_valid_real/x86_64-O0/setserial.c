void
FUN_001011ee(int fd, struct termios *tio, int baud, int databits, int parity, int stopbits)
{






 cfmakeraw(tio);

 switch (baud)
 {
 case 0:
  cfsetispeed(tio, B0);
  cfsetospeed(tio, B0);
  break;
 case 50:
  cfsetispeed(tio, B50);
  cfsetospeed(tio, B50);
  break;
 case 75:
  cfsetispeed(tio, B75);
  cfsetospeed(tio, B75);
  break;
 case 110:
  cfsetispeed(tio, B110);
  cfsetospeed(tio, B110);
  break;
 case 134:
  cfsetispeed(tio, B134);
  cfsetospeed(tio, B134);
  break;
 case 150:
  cfsetispeed(tio, B150);
  cfsetospeed(tio, B150);
  break;
 case 200:
  cfsetispeed(tio, B200);
  cfsetospeed(tio, B200);
  break;
 case 300:
  cfsetispeed(tio, B300);
  cfsetospeed(tio, B300);
  break;
 case 600:
  cfsetispeed(tio, B600);
  cfsetospeed(tio, B600);
  break;
 case 1200:
  cfsetispeed(tio, B1200);
  cfsetospeed(tio, B1200);
  break;
 case 1800:
  cfsetispeed(tio, B1800);
  cfsetospeed(tio, B1800);
  break;
 case 2400:
  cfsetispeed(tio, B2400);
  cfsetospeed(tio, B2400);
  break;
 case 4800:
  cfsetispeed(tio, B4800);
  cfsetospeed(tio, B4800);
  break;
 case 9600:
  cfsetispeed(tio, B9600);
  cfsetospeed(tio, B9600);
  break;
 case 19200:
  cfsetispeed(tio, B19200);
  cfsetospeed(tio, B19200);
  break;
 case 38400:
  cfsetispeed(tio, B38400);
  cfsetospeed(tio, B38400);
  break;
 case 57600:
  cfsetispeed(tio, B57600);
  cfsetospeed(tio, B57600);
  break;
 case 115200:
  cfsetispeed(tio, B115200);
  cfsetospeed(tio, B115200);
  break;
 case 230400:
  cfsetispeed(tio, B230400);
  cfsetospeed(tio, B230400);
  break;
 case 460800:
  cfsetispeed(tio, B460800);
  cfsetospeed(tio, B460800);
  break;
 case 500000:
  cfsetispeed(tio, B500000);
  cfsetospeed(tio, B500000);
  break;
 case 576000:
  cfsetispeed(tio, B576000);
  cfsetospeed(tio, B576000);
  break;
 case 921600:
  cfsetispeed(tio, B921600);
  cfsetospeed(tio, B921600);
  break;
 case 1000000:
  cfsetispeed(tio, B1000000);
  cfsetospeed(tio, B1000000);
  break;
 default:
  cfsetispeed(tio, B9600);
  cfsetospeed(tio, B9600);
  break;
 }






 switch (parity)
 {
 case 'n':
  tio->c_cflag &= ~PARENB;
  break;
 case 'o':
  tio->c_cflag |= PARENB;
  tio->c_cflag |= PARODD;
  break;
 case 'e':
  tio->c_cflag |= PARENB;
  tio->c_cflag &= ~PARODD;
  break;
 case 'S':
 case 's':
 default:
  tio->c_cflag &= ~PARENB;
  break;
 }






 tio->c_cflag &= ~CSTOPB;
 switch (stopbits)
 {
 case 1:
  tio->c_cflag &= ~CSTOPB;
  break;
 case 2:
  tio->c_cflag |= CSTOPB;
  break;
 default:
  tio->c_cflag &= ~CSTOPB;
  break;
 }






 tio->c_cflag &= ~CSIZE;
 switch (databits)
 {
 case 5:
  tio->c_cflag |= CS5;
  break;
 case 6:
  tio->c_cflag |= CS6;
  break;
 case 7:
  tio->c_cflag |= CS7;
  break;
 case 8:
  tio->c_cflag |= CS8;
  break;
 default:
  tio->c_cflag |= CS8;
  break;
 }






 if (stopbits == 1)
  tio->c_cflag &= ~CRTSCTS;
 else
  tio->c_cflag |= CRTSCTS;

 tcsetattr(fd, 0, tio);
}
