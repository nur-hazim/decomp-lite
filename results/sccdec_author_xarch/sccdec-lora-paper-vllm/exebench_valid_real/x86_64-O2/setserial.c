 void sub_11e0(int fd, struct termios *tio, int baud, int databits, int parity, int stopbits) {
 cfmakeraw(tio);
 switch (baud) {
 case 1200:
  cfsetispeed(tio, 1);
  cfsetospeed(tio, 1);
  break;
 case 2400:
  cfsetispeed(tio, 2);
  cfsetospeed(tio, 2);
  break;
 case 4800:
  cfsetispeed(tio, 3);
  cfsetospeed(tio, 3);
  break;
 case 9600:
  cfsetispeed(tio, 4);
  cfsetospeed(tio, 4);
  break;
 case 19200:
  cfsetispeed(tio, 5);
  cfsetospeed(tio, 5);
  break;
 case 38400:
  cfsetispeed(tio, 6);
  cfsetospeed(tio, 6);
  break;
 case 57600:
  cfsetispeed(tio, 7);
  cfsetospeed(tio, 7);
  break;
 case 115200:
  cfsetispeed(tio, 8);
  cfsetospeed(tio, 8);
  break;
 case 230400:
  cfsetispeed(tio, 9);
  cfsetospeed(tio, 9);
  break;
 case 460800:
  cfsetispeed(tio, 10);
  cfsetospeed(tio, 10);
  break;
 case 921600:
  cfsetispeed(tio, 11);
  cfsetospeed(tio, 11);
  break;
 case 1382400:
  cfsetispeed(tio, 12);
  cfsetospeed(tio, 12);
  break;
 case 1843200:
  cfsetispeed(tio, 13);
  cfsetospeed(tio, 13);
  break;
 case 2304000:
  cfsetispeed(tio, 14);
  cfsetospeed(tio, 14);
  break;
 case 2764800:
  cfsetispeed(tio, 15);
  cfsetospeed(tio, 15);
  break;
 case 3686400:
  cfsetispeed(tio, 16);
  cfsetospeed(tio, 16);
  break;
 case 576000:
  cfsetispeed(tio, 17);
  cfsetospeed(tio, 17);
  break;
 case 1152000:
  cfsetispeed(tio, 18);
  cfsetospeed(tio, 18);
  break;
 case 2304000:
  cfsetispeed(tio, 19);
  cfsetospeed(tio, 19);
  break;
 case 4608000:
  cfsetispeed(tio, 20);
  cfsetospeed(tio, 20);
  break;
 case 9216000:
  cfsetispeed(tio, 21);
  cfsetospeed(tio, 21);
  break;
 case 18432000:
  cfsetispeed(tio, 22);
  cfsetospeed(tio, 22);
  break;
 case 36864000:
  cfsetispeed(tio, 23);
  cfsetospeed(tio, 23);
  break;
 case 7372800:
  cfsetispeed(tio, 24);
  cfsetospeed(tio, 24);
  break;
 case 14745600:
  cfsetispeed(tio, 25);
  cfsetospeed(tio, 25);
  break;
 case 29491200:
  cfsetispeed(tio, 26);
  cfsetospeed(tio, 26);
  break;
 case 58982400:
  cfsetispeed(tio, 27);
  cfsetospeed(tio, 27);
  break;
 case 117964800:
  cfsetispeed(tio, 28);
  cfsetospeed(tio, 28);
  break;
 case 235929600:
  cfsetispeed(tio, 29);
  cfsetospeed(tio, 29);
  break;
 case 471859200:
  cfsetispeed(tio, 30);
  cfsetospeed(tio, 30);
  break;
 case 943718400:
  cfsetispeed(tio, 31);
  cfsetospeed(tio, 31);
  break;
 case 1887436800:
  cfsetispeed(tio, 32);
  cfsetospeed(tio, 32);
  break;
 }
 parity = parity | (1 << 5);
 if (parity == 'n')
  tio->c_cflag &= ~(1 << 5);
 else if (parity == 'o')
  tio->c_cflag |= (1 << 5);
 else if (parity == 'e')
  tio->c_cflag |= (1 << 5) | (1 << 7);
 tio->c_cflag &= ~(1 << 4);
 tio->c_cflag &= ~(1 << 3);
 if (databits == 7)
  tio->c_cflag |= (1 << 3);
 else if (databits == 8)
  tio->c_cflag |= (1 << 4);
 else if (databits == 6)
  tio->c_cflag |= (1 << 4) | (1 << 3);
 if (stopbits == 1)
  tio->c_cflag &= ~(1 << 6);
 else
  tio->c_cflag |= (1 << 6);
 tcsetattr(fd, 0, tio);
}
