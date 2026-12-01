void set_terminal_attributes(int fd, termios *tty, int baud_rate, int data_bits, byte parity, int stop_bits)
{
  speed_t speed;

  cfmakeraw(tty);

  if (baud_rate == B1800) {
    speed = B1800;
  }
  else if (baud_rate == B3600) {
    speed = B3600;
  }
  else if (baud_rate == B4800) {
    speed = B4800;
  }
  else if (baud_rate == B9600) {
    speed = B9600;
  }
  else if (baud_rate == B19200) {
    speed = B19200;
  }
  else if (baud_rate == B38400) {
    speed = B38400;
  }
  else if (baud_rate == B57600) {
    speed = B57600;
  }
  else if (baud_rate == B115200) {
    speed = B115200;
  }
  else if (baud_rate == B230400) {
    speed = B230400;
  }
  else if (baud_rate == B460800) {
    speed = B460800;
  }
  else if (baud_rate == B921600) {
    speed = B921600;
  }
  else {
    speed = B9600; // Default fallback
  }

  cfsetispeed(tty, speed); //fixed
  cfsetospeed(tty, speed); //fixed

  // Parity configuration
  parity |= 0x20; //fixed
  if (parity == 'n') { //fixed
    tty->c_cflag &= ~PARENB; //fixed
  }
  else if (parity == 'o') { //fixed
    tty->c_cflag |= PARENB; //fixed
  }
  else if (parity == 'e') { //fixed
    tty->c_cflag = (tty->c_cflag & ~PARENB) | PARODD; //fixed
  }

  // Data bits configuration
  tty->c_cflag &= CSIZE; //fixed
  if (data_bits == 7) {
    tty->c_cflag |= CS7; //fixed
  }
  else if (data_bits == 8) {
    tty->c_cflag |= CS8; //fixed
  }
  else if (data_bits == 6) {
    tty->c_cflag |= CS6; //fixed
  }

  // Stop bits configuration
  if (stop_bits == 1) {
    tty->c_cflag &= ~CSTOPB; //fixed
  }
  else {
    tty->c_cflag |= CSTOPB; //fixed
  }

  tcsetattr(fd, TCSANOW, tty); //fixed
} //fixed
