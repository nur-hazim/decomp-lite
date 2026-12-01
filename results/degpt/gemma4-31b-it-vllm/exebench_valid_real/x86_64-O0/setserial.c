void configure_terminal(int fd, termios *tty, int baud_rate, int data_bits, byte stop_bits, int parity_mode)
{
  // Set terminal to raw mode (disable echoing, canonical mode, etc.)
  cfmakeraw(tty);

  // Map baud rate value (param_3) to system-specific speed constants
  int speed = -1;
  if (baud_rate == 0x38400) speed = 0x1003;
  else if (baud_rate == 0x1c200) speed = 0x1002;
  else if (baud_rate == 0xe100) speed = 0x1001;
  else if (baud_rate == 0x9600) speed = 0xf;
  else if (baud_rate == 0x4b00) speed = 0xe;
  else if (baud_rate == 0x2580) speed = 0xd;
  else if (baud_rate == 0x12c0) speed = 0xc;
  else if (baud_rate == 0x960) speed = 0xb;
  else if (baud_rate == 0x708) speed = 10;
  else if (baud_rate == 0x4b0) speed = 9;
  else if (baud_rate == 600) speed = 8;
  else if (baud_rate == 300) speed = 7;
  else if (baud_rate == 200) speed = 6;
  else if (baud_rate == 0x96) speed = 5;
  else if (baud_rate == 0x86) speed = 4;
  else if (baud_rate == 0x6e) speed = 3;
  else if (baud_rate == 0x4b) speed = 2;
  else if (baud_rate == 0x32) speed = 1;

  // Apply input and output baud rates if a valid speed was found
  if (speed != -1) {
    cfsetispeed(tty, speed);
    cfsetospeed(tty, speed);
  }

  // Configure stop bits based on param_5 (0x6f: 2 bits, 0x65: 1.5 bits, 0x6e: 1 bit)
  stop_bits |= 0x20;
  if (stop_bits == 0x6f) {
    tty->c_cflag |= 0x300;
  } else if (stop_bits == 0x65) {
    tty->c_cflag = (tty->c_cflag | 0x100) & 0xfffffdff;
  } else if (stop_bits == 0x6e) {
    tty->c_cflag &= 0xfffffeff;
  }

  // Clear parity bit
  tty->c_cflag &= 0xffffffcf;

  // Configure data bits (param_4: 8, 7, or 6 bits)
  if (data_bits == 8) tty->c_cflag |= 0x30;
  else if (data_bits == 7) tty->c_cflag |= 0x20;
  else if (data_bits == 6) tty->c_cflag |= 0x10;

  // Configure parity (param_6: 1 for none, others for enable)
  if (parity_mode == 1) tty->c_cflag &= 0xffffffbf;
  else tty->c_cflag |= 0x40;

  // Apply the configured terminal attributes to the file descriptor
  tcsetattr(fd, 0, tty);
}
