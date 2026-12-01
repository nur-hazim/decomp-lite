int sub_11ee(int fd, struct termios *tio, int baud, int databits, char parity, int stopbits)
{
 cfmakeraw(tio);
 switch(baud) {
  case 300: cfsetispeed(tio, 1); cfsetospeed(tio, 1); break;
  case 600: cfsetispeed(tio, 2); cfsetospeed(tio, 2); break;
  case 1200: cfsetispeed(tio, 3); cfsetospeed(tio, 3); break;
  case 2400: cfsetispeed(tio, 4); cfsetospeed(tio, 4); break;
  case 4800: cfsetispeed(tio, 5); cfsetospeed(tio, 5); break;
  case 9600: cfsetispeed(tio, 6); cfsetospeed(tio, 6); break;
  case 19200: cfsetispeed(tio, 7); cfsetospeed(tio, 7); break;
  case 38400: cfsetispeed(tio, 8); cfsetospeed(tio, 8); break;
  case 57600: cfsetispeed(tio, 9); cfsetospeed(tio, 9); break;
  case 115200: cfsetispeed(tio, 10); cfsetospeed(tio, 10); break;
  case 230400: cfsetispeed(tio, 11); cfsetospeed(tio, 11); break;
  case 460800: cfsetispeed(tio, 12); cfsetospeed(tio, 12); break;
  case 500000: cfsetispeed(tio, 13); cfsetospeed(tio, 13); break;
  case 576000: cfsetispeed(tio, 14); cfsetospeed(tio, 14); break;
  case 921600: cfsetispeed(tio, 15); cfsetospeed(tio, 15); break;
  case 1000000: cfsetispeed(tio, 4097); cfsetospeed(tio, 4097); break;
  case 1152000: cfsetispeed(tio, 4098); cfsetospeed(tio, 4098); break;
  case 1500000: cfsetispeed(tio, 4099); cfsetospeed(tio, 4099); break;
 }
 switch(parity | 0x20) {
  case 'n':
  case 'N': tio->c_cflag &= ~0x100; break;
  case 'e':
  case 'E': tio->c_cflag |= 0x100; tio->c_cflag &= ~0x200; break;
  case 'o':
  case 'O': tio->c_cflag |= 0x100; tio->c_cflag |= 0x200; break;
 }
 tio->c_cflag &= ~(0x10 | 0x20);
 switch(databits) {
  case 5: tio->c_cflag = tio->c_cflag; break;
  case 6: tio->c_cflag |= 0x10; break;
  case 7: tio->c_cflag |= 0x20; break;
  case 8: tio->c_cflag |= 0x30; break;
 }
 if(stopbits == 1)
  tio->c_cflag &= ~0x40;
 else
  tio->c_cflag |= 0x40;
 return tcsetattr(fd, 0, tio);
}
