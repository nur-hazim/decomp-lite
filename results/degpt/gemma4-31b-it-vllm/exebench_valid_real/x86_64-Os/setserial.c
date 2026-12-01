void configure_terminal(int fd, termios *tty, int baud_rate, int data_bits, byte parity_config, int stop_bits)
{
  speed_t speed_const = 0;

  // Set terminal to raw mode (disable echoing, canonical mode, etc.)
  cfmakeraw(tty);

  // Map integer baud rate values to internal speed constants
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
  else if (baud_rate == 0x1e100) speed_const = 0x1001;
  else if (baud_rate == 0x1c200) speed_const = 0x1002;
  else if (baud_rate == 0x38400) speed_const = 0x1003;

  if (speed_const != 0) {
    // Set input and output baud rates
    cfsetispeed(tty, speed_const);
    cfsetospeed(tty, speed_const);
  } else {
    // Handle custom parity or data bit configurations based on param_5
    parity_config |= 0x20;
    if (parity_config == 0x6e) {
      tty->c_cflag &= 0xfffffeff; // Clear specific control flag
    } else if (parity_config == 0x6f) {
      tty->c_cflag |= 0x300;      // Set specific control flags
    } else if (parity_config == 0x65) {
      tty->c_cflag = (tty->c_cflag & 0xfffffdff) | 0x100;
    }
  }

  // Configure data bits (word size)
  tty->c_cflag &= 0xffffffcf;
  if (data_bits == 6) tty->c_cflag |= 0x10; // 6 data bits
  else if (data_bits == 7) tty->c_cflag |= 0x20; // 7 data bits
  else if (data_bits == 8) tty->c_cflag |= 0x30; // 8 data bits

  // Configure stop bits
  if (stop_bits == 1) {
    tty->c_cflag &= 0xffffffbf; // 1 stop bit
  } else {
    tty->c_cflag |= 0x40;       // 2 stop bits
  }

  // Apply the configured terminal attributes to the file descriptor
  tcsetattr(fd, 0, tty);
}
