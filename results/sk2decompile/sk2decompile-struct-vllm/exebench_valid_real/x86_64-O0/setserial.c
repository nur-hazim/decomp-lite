void _set_serial_port_settings(int fd, struct termios *tio, int baud, int bits,
                               unsigned char parity, int stopbits) {
  cfmakeraw(tio);
  switch (baud) {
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
  }
  parity |= 0x20;
  switch (parity) {
    case 'o':
      tio->c_cflag |= PARENB;
      tio->c_cflag |= PARODD;
      break;
    case 'e':
      tio->c_cflag |= PARENB;
      tio->c_cflag &= ~PARODD;
      break;
    case 'n':
      tio->c_cflag &= ~PARENB;
      break;
  }
  tio->c_cflag &= ~CSIZE;
  switch (bits) {
    case 5:
      break;
    case 6:
      tio->c_cflag |= CS5;
      break;
    case 7:
      tio->c_cflag |= CS6;
      break;
    case 8:
      tio->c_cflag |= CS7;
      break;
  }
  if (stopbits == 1) {
    tio->c_cflag &= ~CSTOPB;
  } else {
    tio->c_cflag |= CSTOPB;
  }
  tcsetattr(fd, TCSANOW, tio);
}
