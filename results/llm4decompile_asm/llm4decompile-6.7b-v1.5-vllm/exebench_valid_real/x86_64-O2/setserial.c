void sub_11e0(int fd, struct termios *tio, int baud, int databits, int parity, int stopbits)
{
 cfmakeraw(tio);

 switch(baud)
 {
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
  case 1152000:
   cfsetispeed(tio, B1152000);
   cfsetospeed(tio, B1152000);
   break;
  case 1500000:
   cfsetispeed(tio, B1500000);
   cfsetospeed(tio, B1500000);
   break;
  case 2000000:
   cfsetispeed(tio, B2000000);
   cfsetospeed(tio, B2000000);
   break;
  case 2500000:
   cfsetispeed(tio, B2500000);
   cfsetospeed(tio, B2500000);
   break;
  case 3000000:
   cfsetispeed(tio, B3000000);
   cfsetospeed(tio, B3000000);
   break;
  case 3500000:
   cfsetispeed(tio, B3500000);
   cfsetospeed(tio, B3500000);
   break;
  case 4000000:
   cfsetispeed(tio, B4000000);
   cfsetospeed(tio, B4000000);
   break;
 }

 parity |= (parity & 0x20);
 switch(parity)
 {
  case 'n':
  case 'N':
   tio->c_cflag &= ~0x00000100;
   tio->c_cflag &= ~0x00000200;
   break;
  case 'o':
  case 'O':
   tio->c_cflag |= 0x00000100;
   tio->c_cflag &= ~0x00000200;
   break;
  case 'e':
  case 'E':
   tio->c_cflag &= ~0x00000100;
   tio->c_cflag |= 0x00000200;
   break;
  case 's':
  case 'S':
   tio->c_cflag |= 0x00000100;
   tio->c_cflag |= 0x00000200;
   break;
 }

 switch(databits)
 {
  case 7:
   tio->c_cflag &= ~CSIZE;
   tio->c_cflag |= CS7;
   break;
  case 8:
   tio->c_cflag &= ~CSIZE;
   tio->c_cflag |= CS8;
   break;
 }

 switch(stopbits)
 {
  case 1:
   tio->c_cflag &= ~CSTOPB;
   break;
  case 2:
   tio->c_cflag |= CSTOPB;
   break;
 }

 tcsetattr(fd, 0, tio);
}
