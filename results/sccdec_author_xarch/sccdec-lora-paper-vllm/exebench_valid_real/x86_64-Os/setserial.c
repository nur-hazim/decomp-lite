 int sub_11ac(int fd, struct termios *t, int baud, int databits, char parity, int stopbits) {
 cfmakeraw(t);
 switch (baud) {
 case 50:
  cfsetispeed(t, 1);
  break;
 case 75:
  cfsetispeed(t, 2);
  break;
 case 110:
  cfsetispeed(t, 3);
  break;
 case 134:
  cfsetispeed(t, 4);
  break;
 case 150:
  cfsetispeed(t, 5);
  break;
 case 200:
  cfsetispeed(t, 6);
  break;
 case 300:
  cfsetispeed(t, 7);
  break;
 case 600:
  cfsetispeed(t, 8);
  break;
 case 1200:
  cfsetispeed(t, 9);
  break;
 case 1800:
  cfsetispeed(t, 10);
  break;
 case 2400:
  cfsetispeed(t, 11);
  break;
 case 4800:
  cfsetispeed(t, 12);
  break;
 case 9600:
  cfsetispeed(t, 13);
  break;
 case 19200:
  cfsetispeed(t, 14);
  break;
 case 38400:
  cfsetispeed(t, 15);
  break;
 case 57600:
  cfsetispeed(t, 16);
  break;
 case 115200:
  cfsetispeed(t, 17);
  break;
 case 230400:
  cfsetispeed(t, 18);
  break;
 case 460800:
  cfsetispeed(t, 19);
  break;
 case 921600:
  cfsetispeed(t, 20);
  break;
 default:
  cfsetispeed(t, 21);
  break;
 }
 cfsetospeed(t, cfgetispeed(t));
 switch (parity) {
 case 'n':
  t->c_cflag &= ~0x000000100;
  t->c_cflag &= ~0x000000200;
  break;
 case 'o':
  t->c_cflag |= 0x000000100;
  t->c_cflag &= ~0x000000200;
  break;
 case 'e':
  t->c_cflag &= ~0x000000100;
  t->c_cflag |= 0x000000200;
  break;
 }
 t->c_cflag &= ~0x000000030;
 switch (databits) {
 case 6:
  t->c_cflag |= 0x000000010;
  break;
 case 7:
  t->c_cflag |= 0x000000020;
  break;
 case 8:
  t->c_cflag |= 0x000000030;
  break;
 }
 if (stopbits == 0)
  t->c_cflag &= ~0x000000040;
 else
  t->c_cflag |= 0x000000040;
 return tcsetattr(fd, 0, t);
}
