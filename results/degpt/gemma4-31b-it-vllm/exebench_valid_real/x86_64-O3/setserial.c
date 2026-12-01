void configure_serial_port(int fd, termios *tty, int baud_rate, int data_bits, byte parity_flag, int stop_bits)
{
  int speed_const = -1;

  // Set terminal to raw mode (disable echoing, canonical mode, etc.)
  cfmakeraw(tty);

  // Map numeric baud rate values to termios speed constants
  if (baud_rate == 0x32) speed_const = 1;
  else if (baud_rate == 0x4b) speed_const = 2;
  else if (baud_rate == 0x6e) speed_const = 3;
  else if (baud_rate == 0x86) speed_const = 4;
  else if (baud_rate == 0x96) speed_const = 5;
  else if (baud_rate == 200) speed_const = 6;
  else if (baud_rate == 300) speed_const = 7;
  else if (baud_rate == 600) speed_const = 8;
  else if (baud_rate == 0x4b0) speed_const = 9;
  else if (baud_rate == 0x708) speed_const = 10;
  else if (baud_rate == 0x960) speed_const = 0xb;
  else if (baud_rate == 0x12c0) speed_const = 0xc;
  else if (baud_rate == 0x2580) speed_const = 0xd;
  else if (baud_rate == 0x4b00) speed_const = 0xe;
  else if (baud_rate == 0x9600) speed_const = 0xf;
  else if (baud_rate == 0xe100) speed_const = 0x1001;
  else if (baud_rate == 0x1c200) speed_const = 0x1002;
  else if (baud_rate == 0x38400) speed_const = 0x1003;

  // Apply the mapped baud rate for both input and output
  if (speed_const != -1) {
    cfsetispeed(tty, speed_const);
    cfsetospeed(tty, speed_const);
  }

  uint cflag = tty->c_cflag;
  parity_flag |= 0x20;

  // Configure parity bits based on param_5
  if (parity_flag == 0x6e) { // No parity
    cflag &= 0xfffffeff;
  } else if (parity_flag == 0x6f) { // Even parity
    cflag |= 0x300;
  } else if (parity_flag == 0x65) { // Odd parity
    cflag = (cflag & 0xfffffdff) | 0x100;
  }

  // Clear specific control flags
  cflag &= 0xffffffcf;

  // Configure data bits (word size) based on param_4
  if (data_bits == 6) cflag |= 0x10;
  else if (data_bits == 7) cflag |= 0x20;
  else if (data_bits == 8) cflag |= 0x30;

  // Configure stop bits based on param_6
  if (stop_bits == 1) {
    tty->c_cflag = cflag & 0xffffffbf; // 1 stop bit
  } else {
    tty->c_cflag = cflag | 0x40;       // 2 stop bits
  }

  // Apply the configured terminal attributes to the file descriptor
  tcsetattr(fd, 0, tty);
}
