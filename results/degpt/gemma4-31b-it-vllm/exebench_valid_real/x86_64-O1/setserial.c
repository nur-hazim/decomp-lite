void configure_terminal(int fd, termios *tty, int baud_rate, int data_bits, byte parity_flag, int stop_bits)
{
  int speed = -1;

  // Set terminal to raw mode (disable echoing, canonical mode, etc.)
  cfmakeraw(tty);

  // Map baud rate value (param_3) to internal speed constants
  if (baud_rate == 0x32) speed = 1;
  else if (baud_rate == 0x4b) speed = 2;
  else if (baud_rate == 0x6e) speed = 3;
  else if (baud_rate == 0x86) speed = 4;
  else if (baud_rate == 0x96) speed = 5;
  else if (baud_rate == 200) speed = 6;
  else if (baud_rate == 300) speed = 7;
  else if (baud_rate == 600) speed = 8;
  else if (baud_rate == 0x4b0) speed = 9;
  else if (baud_rate == 0x708) speed = 10;
  else if (baud_rate == 0x960) speed = 0xb;
  else if (baud_rate == 0x12c0) speed = 0xc;
  else if (baud_rate == 0x2580) speed = 0xd;
  else if (baud_rate == 0x4b00) speed = 0xe;
  else if (baud_rate == 0x9600) speed = 0xf;
  else if (baud_rate == 0xe100) speed = 0x1001;
  else if (baud_rate == 0x1c200) speed = 0x1002;
  else if (baud_rate == 0x38400) speed = 0x1003;

  // Apply input and output baud rates if a valid speed was mapped
  if (speed != -1) {
    cfsetispeed(tty, speed);
    cfsetospeed(tty, speed);
  }

  // Configure parity settings based on param_5
  parity_flag |= 0x20;
  if (parity_flag == 0x6e) { // No parity
    tty->c_cflag &= 0xfffffeff;
  } else if (parity_flag == 0x6f) { // Mark parity
    tty->c_cflag |= 0x300;
  } else if (parity_flag == 0x65) { // Even parity
    tty->c_cflag = (tty->c_cflag & 0xfffffdff) | 0x100;
  }

  // Configure data bits (word size) based on param_4
  tty->c_cflag &= 0xffffffcf;
  if (data_bits == 6) tty->c_cflag |= 0x10; // 6 bits
  else if (data_bits == 7) tty->c_cflag |= 0x20; // 7 bits
  else if (data_bits == 8) tty->c_cflag |= 0x30; // 8 bits

  // Configure stop bits based on param_6
  tty->c_cflag &= 0xffffffbf;
  if (stop_bits != 1) {
    tty->c_cflag |= 0x40; // Set to 2 stop bits
  }

  // Apply the configured terminal attributes to the file descriptor
  tcsetattr(fd, 0, tty);
}
