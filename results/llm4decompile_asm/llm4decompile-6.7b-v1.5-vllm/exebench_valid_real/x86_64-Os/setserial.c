int sub_11ac(int fd, struct termios *tio, int baud, int databits, int stopbits, int parity)
{
 int speed;

 cfmakeraw(tio);

 switch(baud) {
  case 50: speed = 1; break;
  case 75: speed = 2; break;
  case 110: speed = 3; break;
  case 134: speed = 4; break;
  case 150: speed = 5; break;
  case 200: speed = 6; break;
  case 300: speed = 8; break;
  case 600: speed = 10; break;
  case 1200: speed = 11; break;
  case 1800: speed = 12; break;
  case 2400: speed = 13; break;
  case 4800: speed = 14; break;
  case 9600: speed = 15; break;
  case 19200: speed = 16; break;
  case 38400: speed = 17; break;
  case 57600: speed = 18; break;
  case 115200: speed = 19; break;
  case 230400: speed = 20; break;
  case 460800: speed = 21; break;
  case 921600: speed = 22; break;
  default: speed = 23; break;
 }

 cfsetispeed(tio, speed);
 cfsetospeed(tio, speed);

 switch(stopbits) {
  case '1': stopbits = 0; break;
  case '2': stopbits = 1; break;
  default: stopbits = 2; break;
 }

 stopbits |= (1 << 5);

 tio->c_cflag &= ~(CSIZE | CSTOPB);

 switch(databits) {
  case 7: tio->c_cflag |= CS7; break;
  case 8: tio->c_cflag |= CS8; break;
  default: tio->c_cflag |= CS8; break;
 }

 tio->c_cflag &= ~(PARENB | PARODD);

 switch(parity) {
  case 'n':
  case 'N':
   tio->c_cflag &= ~PARENB;
   break;
  case 'o':
  case 'O':
   tio->c_cflag |= (PARODD | PARENB);
   break;
  case 'e':
  case 'E':
   tio->c_cflag |= PARENB;
   tio->c_cflag &= ~PARODD;
   break;
  default:
   tio->c_cflag &= ~PARENB;
   break;
 }

 tio->c_cflag &= ~CSIZE;

 switch(databits) {
  case 7: tio->c_cflag |= CS7; break;
  case 8: tio->c_cflag |= CS8; break;
  default: tio->c_cflag |= CS8; break;
 }

 tio->c_cflag |= stopbits;

 if(parity == 0)
  tio->c_cflag &= ~PARENB;

 return tcsetattr(fd, 0, tio);
}
