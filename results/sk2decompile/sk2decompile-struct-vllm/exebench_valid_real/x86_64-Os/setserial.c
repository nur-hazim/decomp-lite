void _set_serial_port_settings(int fd, struct termios *tio, int baud, int bits,
                               unsigned char parity, int stop) {
  speed_t baudrate;
  cfmakeraw(tio);
  switch (baud) {
    case 50:
      baudrate = B50;
      break;
    case 75:
      baudrate = B75;
      break;
    case 110:
      baudrate = B110;
      break;
    case 134:
      baudrate = B134;
      break;
    case 150:
      baudrate = B150;
      break;
    case 200:
      baudrate = B200;
      break;
    case 300:
      baudrate = B300;
      break;
    case 600:
      baudrate = B600;
      break;
    case 1200:
      baudrate = B1200;
      break;
    case 1800:
      baudrate = B1800;
      break;
    case 2400:
      baudrate = B2400;
      break;
    case 4800:
      baudrate = B4800;
      break;
    case 9600:
      baudrate = B9600;
      break;
    case 19200:
      baudrate = B19200;
      break;
    case 38400:
      baudrate = B38400;
      break;
    case 57600:
      baudrate = B57600;
      break;
    case 115200:
      baudrate = B115200;
      break;
    case 230400:
      baudrate = B230400;
      break;
  }
  cfsetispeed(tio, baudrate);
  cfsetospeed(tio, baudrate);
  parity |= 0x20;
  switch (parity) {
    case 'n':
      tio->c_cflag &= ~(0x00000080 | 0x00000200);
      break;
    case 'o':
      tio->c_cflag |= 0x00000200;
      break;
    case 'e':
      tio->c_cflag &= ~0x00000200;
      tio->c_cflag |= 0x00000100;
      break;
  }
  tio->c_cflag &= ~0x00000020;
  switch (bits) {
    case 6:
      tio->c_cflag |= 0x00000010;
      break;
    case 7:
      tio->c_cflag |= 0x00000020;
      break;
    case 8:
      tio->c_cflag |= 0x00000030;
      break;
  }
  if (stop == 1) {
    tio->c_cflag &= ~0x00000040;
  } else {
    tio->c_cflag |= 0x00000040;
  }
  tcsetattr(fd, 0, tio);
}
