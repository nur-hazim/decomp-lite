void set_terminal_attributes(int fd, termios *tty, int baud_rate, int data_bits, byte parity, int stop_bits)
{
  cfmakeraw(tty);
  if (baud_rate == 225000) {
    cfsetispeed(tty, B225000); //fixed
    cfsetospeed(tty, B225000); //fixed
  }
  else if (baud_rate == 115200) {
    cfsetispeed(tty, B115200); //fixed
    cfsetospeed(tty, B115200); //fixed
  }
  else if (baud_rate == 57600) {
    cfsetispeed(tty, B57600); //fixed
    cfsetospeed(tty, B57600); //fixed
  }
  else if (baud_rate == 38400) {
    cfsetispeed(tty, B38400); //fixed
    cfsetospeed(tty, B38400); //fixed
  }
  else if (baud_rate == 19200) {
    cfsetispeed(tty, B19200); //fixed
    cfsetospeed(tty, B19200); //fixed
  }
  else if (baud_rate == 9600) {
    cfsetispeed(tty, B9600); //fixed
    cfsetospeed(tty, B9600); //fixed
  }
  else if (baud_rate == 4800) {
    cfsetispeed(tty, B4800); //fixed
    cfsetospeed(tty, B4800); //fixed
  }
  else if (baud_rate == 2400) {
    cfsetispeed(tty, B2400); //fixed
    cfsetospeed(tty, B2400); //fixed
  }
  else if (baud_rate == 1200) {
    cfsetispeed(tty, B1200); //fixed
    cfsetospeed(tty, B1200); //fixed
  }
  else if (baud_rate == 600) {
    cfsetispeed(tty, B600); //fixed
    cfsetospeed(tty, B600); //fixed
  }
  else if (baud_rate == 300) {
    cfsetispeed(tty, B300); //fixed
    cfsetospeed(tty, B300); //fixed
  }
  else if (baud_rate == 200) {
    cfsetispeed(tty, B200); //fixed
    cfsetospeed(tty, B200); //fixed
  }
  else if (baud_rate == 150) {
    cfsetispeed(tty, B150); //fixed
    cfsetospeed(tty, B150); //fixed
  }
  else if (baud_rate == 110) {
    cfsetispeed(tty, B110); //fixed
    cfsetospeed(tty, B110); //fixed
  }
  else if (baud_rate == 50) {
    cfsetispeed(tty, B50); //fixed
    cfsetospeed(tty, B50); //fixed
  }
  else if (baud_rate == 25) {
    cfsetispeed(tty, B25); //fixed
    cfsetospeed(tty, B25); //fixed
  }

  parity = parity | 0x20;
  if (parity == 'o') { //fixed
    tty->c_cflag |= (PARENB | CMSPAR); //fixed
  }
  else if (parity == 'e') { //fixed
    tty->c_cflag |= PARENB; //fixed
    tty->c_cflag &= ~CMSPAR; //fixed
  }
  else if (parity == 'n') { //fixed
    tty->c_cflag &= ~PARENB; //fixed
  }

  tty->c_cflag &= ~CSIZE; //fixed
  if (data_bits == 8) {
    tty->c_cflag |= CS8; //fixed
  }
  else if (data_bits == 7) {
    tty->c_cflag |= CS7; //fixed
  }
  else if (data_bits == 6) {
    tty->c_cflag |= CS6; //fixed
  }
  else if (data_bits == 5) {
    // No operation needed for CS5 as it is often the default or handled by clearing others //fixed
  }

  if (stop_bits == 1) {
    tty->c_cflag &= ~CSTOPB; //fixed
  }
  else {
    tty->c_cflag |= CSTOPB; //fixed
  }

  tcsetattr(fd, 0, tty);
} //fixed
