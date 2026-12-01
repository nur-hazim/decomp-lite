void set_terminal_attributes(int fd, termios *tty, int baud_rate, int data_bits, byte parity, int stop_bits)
{
  cfmakeraw(tty);

  if (baud_rate == 1800) {
    cfsetispeed(tty, B1800); //fixed I2
    cfsetospeed(tty, B1800); //fixed I2
  }
  else if (baud_rate == 150) {
    cfsetispeed(tty, B150); //fixed I2
    cfsetospeed(tty, B150); //fixed I2
  }
  else if (baud_rate == 110) {
    cfsetispeed(tty, B110); //fixed I2
    cfsetospeed(tty, B110); //fixed I2
  }
  else if (baud_rate == 300) {
    cfsetispeed(tty, B300); //fixed I2
    cfsetospeed(tty, B300); //fixed I2
  }
  else if (baud_rate == 600) {
    cfsetispeed(tty, B600); //fixed I2
    cfsetospeed(tty, B600); //fixed I2
  }
  else if (baud_rate == 1200) {
    cfsetispeed(tty, B1200); //fixed I2
    cfsetospeed(tty, B1200); //fixed I2
  }
  else if (baud_rate == 2400) {
    cfsetispeed(tty, B2400); //fixed I2
    cfsetospeed(tty, B2400); //fixed I2
  }
  else if (baud_rate == 4800) {
    cfsetispeed(tty, B4800); //fixed I2
    cfsetospeed(tty, B4800); //fixed I2
  }
  else if (baud_rate == 9600) {
    cfsetispeed(tty, B9600); //fixed I2
    cfsetospeed(tty, B9600); //fixed I2
  }
  else if (baud_rate == 19200) {
    cfsetispeed(tty, B19200); //fixed I2
    cfsetospeed(tty, B19200); //fixed I2
  }
  else if (baud_rate == 38400) {
    cfsetispeed(tty, B38400); //fixed I2
    cfsetospeed(tty, B38400); //fixed I2
  }
  else if (baud_rate == 57600) {
    cfsetispeed(tty, B57600); //fixed I2
    cfsetospeed(tty, B57600); //fixed I2
  }
  else if (baud_rate == 115200) {
    cfsetispeed(tty, B115200); //fixed I2
    cfsetospeed(tty, B115200); //fixed I2
  }

  parity = parity | 0x20;
  if (parity == 'n') { //fixed I2
    tty->c_cflag &= ~PARENB; //fixed I2
  }
  else if (parity == 'o') { //fixed I2
    tty->c_cflag |= PARENB; //fixed I2
  }
  else if (parity == 'e') { //fixed I2
    tty->c_cflag = (tty->c_cflag & ~PARENB) | PARODD; //fixed I2
  }

  tty->c_cflag &= 0xffffffcf; //fixed I4
  if (data_bits == 7) {
    tty->c_cflag |= CS7; //fixed I4
  }
  else if (data_bits == 8) {
    tty->c_cflag |= CS8; //fixed I4
  }
  else if (data_bits == 6) {
    tty->c_cflag |= CS6; //fixed I4
  }

  tty->c_cflag &= 0xffffffbf; //fixed I4
  if (stop_bits != 1) {
    tty->c_cflag |= CSTOPB; //fixed I4
  }

  tcsetattr(fd, 0, tty);
} //fixed I3, I4, I5, I6
