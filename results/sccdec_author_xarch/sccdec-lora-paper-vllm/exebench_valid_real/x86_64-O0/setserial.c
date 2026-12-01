 int sub_11ee(int fd, struct termios *t, int baud, int bits, char parity, int stop) {
 cfmakeraw(t);
 switch (baud) {
 case 50:
  cfsetispeed(t, 1);
  cfsetospeed(t, 1);
  break;
 case 75:
  cfsetispeed(t, 2);
  cfsetospeed(t, 2);
  break;
 case 110:
  cfsetispeed(t, 3);
  cfsetospeed(t, 3);
  break;
 case 134:
  cfsetispeed(t, 4);
  cfsetospeed(t, 4);
  break;
 case 150:
  cfsetispeed(t, 5);
  cfsetospeed(t, 5);
  break;
 case 200:
  cfsetispeed(t, 6);
  cfsetospeed(t, 6);
  break;
 case 300:
  cfsetispeed(t, 7);
  cfsetospeed(t, 7);
  break;
 case 600:
  cfsetispeed(t, 8);
  cfsetospeed(t, 8);
  break;
 case 1200:
  cfsetispeed(t, 9);
  cfsetospeed(t, 9);
  break;
 case 1800:
  cfsetispeed(t, 10);
  cfsetospeed(t, 10);
  break;
 case 2400:
  cfsetispeed(t, 11);
  cfsetospeed(t, 11);
  break;
 case 4800:
  cfsetispeed(t, 12);
  cfsetospeed(t, 12);
  break;
 case 9600:
  cfsetispeed(t, 13);
  cfsetospeed(t, 13);
  break;
 case 19200:
  cfsetispeed(t, 14);
  cfsetospeed(t, 14);
  break;
 case 38400:
  cfsetispeed(t, 15);
  cfsetospeed(t, 15);
  break;
 case 57600:
  cfsetispeed(t, 16384 | 1);
  cfsetospeed(t, 16384 | 1);
  break;
 case 115200:
  cfsetispeed(t, 16384 | 2);
  cfsetospeed(t, 16384 | 2);
  break;
 case 230400:
  cfsetispeed(t, 16384 | 3);
  cfsetospeed(t, 16384 | 3);
  break;
 }
 switch (parity | 0x20) {
 case 'n':
  t->c_cflag &= ~0x100;
  break;
 case 'e':
  t->c_cflag |= 0x100;
  t->c_cflag &= ~0x200;
  break;
 case 'o':
  t->c_cflag |= 0x100;
  t->c_cflag |= 0x200;
  break;
 }
 t->c_cflag &= ~(0x10 | 0x20);
 switch (bits) {
 case 5:
  t->c_cflag = t->c_cflag;
  break;
 case 6:
  t->c_cflag |= 0x10;
  break;
 case 7:
  t->c_cflag |= 0x20;
  break;
 case 8:
  t->c_cflag |= 0x30;
  break;
 }
 if (stop == 1)
  t->c_cflag &= ~0x40;
 else
  t->c_cflag |= 0x40;
 return tcsetattr(fd, 0, t);
}
