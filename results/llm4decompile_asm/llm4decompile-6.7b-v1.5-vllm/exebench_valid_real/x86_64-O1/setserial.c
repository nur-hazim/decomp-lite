int sub_11ae(int fd, struct termios *tio, int baud, int databits, int parity, int stopbits)
{
 cfmakeraw(tio);

 switch(baud) {
  case 50: cfsetispeed(tio, 1); cfsetospeed(tio, 1); break;
  case 75: cfsetispeed(tio, 2); cfsetospeed(tio, 2); break;
  case 110: cfsetispeed(tio, 3); cfsetospeed(tio, 3); break;
  case 134: cfsetispeed(tio, 4); cfsetospeed(tio, 4); break;
  case 150: cfsetispeed(tio, 5); cfsetospeed(tio, 5); break;
  case 200: cfsetispeed(tio, 6); cfsetospeed(tio, 6); break;
  case 300: cfsetispeed(tio, 7); cfsetospeed(tio, 7); break;
  case 600: cfsetispeed(tio, 8); cfsetospeed(tio, 8); break;
  case 1200: cfsetispeed(tio, 9); cfsetospeed(tio, 9); break;
  case 1800: cfsetispeed(tio, 10); cfsetospeed(tio, 10); break;
  case 2400: cfsetispeed(tio, 11); cfsetospeed(tio, 11); break;
  case 4800: cfsetispeed(tio, 12); cfsetospeed(tio, 12); break;
  case 9600: cfsetispeed(tio, 13); cfsetospeed(tio, 13); break;
  case 19200: cfsetispeed(tio, 14); cfsetospeed(tio, 14); break;
  case 38400: cfsetispeed(tio, 15); cfsetospeed(tio, 15); break;
  case 57600: cfsetispeed(tio, 16); cfsetospeed(tio, 16); break;
  case 115200: cfsetispeed(tio, 17); cfsetospeed(tio, 17); break;
  case 230400: cfsetispeed(tio, 18); cfsetospeed(tio, 18); break;
  case 460800: cfsetispeed(tio, 19); cfsetospeed(tio, 19); break;
  case 921600: cfsetispeed(tio, 20); cfsetospeed(tio, 20); break;
  case 1000000: cfsetispeed(tio, 21); cfsetospeed(tio, 21); break;
  case 1500000: cfsetispeed(tio, 22); cfsetospeed(tio, 22); break;
  case 2000000: cfsetispeed(tio, 23); cfsetospeed(tio, 23); break;
  case 2500000: cfsetispeed(tio, 24); cfsetospeed(tio, 24); break;
  case 3000000: cfsetispeed(tio, 25); cfsetospeed(tio, 25); break;
  case 3500000: cfsetispeed(tio, 26); cfsetospeed(tio, 26); break;
  case 4000000: cfsetispeed(tio, 27); cfsetospeed(tio, 27); break;
  default:
   break;
 }

 tio->c_cflag &= ~(CSIZE);
 switch(databits) {
  case 7: tio->c_cflag |= CS7; break;
  case 8: tio->c_cflag |= CS8; break;
  default:
   tio->c_cflag |= CS8;
   break;
 }

 switch(parity) {
  case 'n':
  case 'N':
   tio->c_cflag &= ~PARENB;
   tio->c_cflag &= ~CSTOPB;
   break;
  case 'o':
  case 'O':
   tio->c_cflag |= (PARODD | PARENB);
   tio->c_cflag &= ~CSTOPB;
   break;
  case 'e':
  case 'E':
   tio->c_cflag |= PARENB;
   tio->c_cflag &= ~PARODD;
   tio->c_cflag &= ~CSTOPB;
   break;
  case 'S':
  case 's':
   tio->c_cflag &= ~PARENB;
   tio->c_cflag |= CSTOPB;
   break;
  default:
   tio->c_cflag &= ~PARENB;
   tio->c_cflag &= ~CSTOPB;
   break;
 }

 if(stopbits == 1) {
  tio->c_cflag &= ~CSTOPB;
 } else {
  tio->c_cflag |= CSTOPB;
 }

 return tcsetattr(fd, 0, tio);
}
