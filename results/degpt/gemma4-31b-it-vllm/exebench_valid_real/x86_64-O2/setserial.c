void configure_terminal(int fd, termios *tty, int baud_rate, int data_bits, byte parity_config, int stop_bits)
{
  int speed_constant = -1;

  // Set terminal to raw mode (disable echoing, canonical mode, etc.)
  cfmakeraw(tty);

  // Map baud rate value (param_3) to internal speed constants
  if (baud_rate == 0x32) speed_constant = 1;
  else if (baud_rate == 0x4b) speed_constant = 2;
  else if (baud_rate == 0x6e) speed_constant = 3;
  else if (baud_rate == 0x86) speed_constant = 4;
  else if (baud_rate == 0x96) speed_constant = 5;
  else if (baud_rate == 200) speed_constant = 6;
  else if (baud_rate == 300) speed_constant = 7;
  else if (baud_rate == 600) speed_constant = 8;
  else if (baud_rate == 0x4b0) speed_constant = 9;
  else if (baud_rate == 0x708) speed_constant = 10;
  else if (baud_rate == 0x960) speed_constant = 0xb;
  else if (baud_rate == 0x12c0) speed_constant = 0xc;
  else if (baud_rate == 0x2580) speed_constant = 0xd;
  else if (baud_rate == 0x4b00) speed_constant = 0xe;
  else if (baud_rate == 0x9600) speed_constant = 0xf;
  else if (baud_rate == 0xe100) speed_constant = 0x1001;
  else if (baud_rate == 0x1c200) speed_constant = 0x1002;
  else if (baud_rate == 0x38400) speed_constant = 0x1003;

  // Apply input and output baud rates if a valid mapping was found
  if (speed_constant != -1) {
    cfsetispeed(tty, speed_constant);
    cfsetospeed(tty, speed_constant);
  }

  uint cflag = tty->c_cflag;
  parity_config |= 0x20;

  // Configure parity bits based on param_5
  if (parity_config == 0x6e) {
    cflag &= 0xfffffeff; // No parity
  } else if (parity_config == 0x6f) {
    cflag |= 0x300;      // Mark/Space parity
  } else if (parity_config == 0x65) {
    cflag = (cflag & 0xfffffdff) | 0x100; // Even/Odd parity
  }

  // Clear specific control flags
  cflag &= 0xffffffcf;

  // Configure data word length (5, 6, 7, or 8 bits) based on param_4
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
