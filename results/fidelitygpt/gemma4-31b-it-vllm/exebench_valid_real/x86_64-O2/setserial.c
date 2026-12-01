void set_terminal_attributes(int fd, termios *tty, int baud_rate, int data_bits, byte parity, int stop_bits)
{
  uint cflag;

  cfmakeraw(tty);
  if (baud_rate == 0x708) {
    cfsetispeed(tty, 10);
    cfsetospeed(tty, 10);
  }
  else if (baud_rate < 0x709) {
    if (baud_rate == 0x96) {
      cfsetispeed(tty, 5);
      cfsetospeed(tty, 5);
    }
    else if (baud_rate < 0x97) {
      if (baud_rate == 0x6e) {
        cfsetispeed(tty, 3);
        cfsetospeed(tty, 3);
      }
      else if (baud_rate < 0x6f) {
        if (baud_rate == 0x32) {
          cfsetispeed(tty, 1);
          cfsetospeed(tty, 1);
        }
        else if (baud_rate == 0x4b) {
          cfsetispeed(tty, 2);
          cfsetospeed(tty, 2);
        }
      }
      else if (baud_rate == 0x86) {
        cfsetispeed(tty, 4);
        cfsetospeed(tty, 4);
      }
    }
    else if (baud_rate == 600) {
      cfsetispeed(tty, 8);
      cfsetospeed(tty, 8);
    }
    else if (baud_rate < 0x259) {
      if (baud_rate == 200) {
        cfsetispeed(tty, 6);
        cfsetospeed(tty, 6);
      }
      else if (baud_rate == 300) {
        cfsetispeed(tty, 7);
        cfsetospeed(tty, 7);
      }
    }
    else if (baud_rate == 0x4b0) {
      cfsetispeed(tty, 9);
      cfsetospeed(tty, 9);
    }
  }
  else if (baud_rate == 0x9600) {
    cfsetispeed(tty, 0xf);
    cfsetospeed(tty, 0xf);
  }
  else if (baud_rate < 0x9601) {
    if (baud_rate == 0x2580) {
      cfsetispeed(tty, 0xd);
      cfsetospeed(tty, 0xd);
    }
    else if (baud_rate < 0x2581) {
      if (baud_rate == 0x960) {
        cfsetispeed(tty, 0xb);
        cfsetospeed(tty, 0xb);
      }
      else if (baud_rate == 0x12c0) {
        cfsetispeed(tty, 0xc);
        cfsetospeed(tty, 0xc);
      }
    }
    else if (baud_rate == 0x4b00) {
      cfsetispeed(tty, 0xe);
      cfsetospeed(tty, 0xe);
    }
  }
  else if (baud_rate == 0x1c200) {
    cfsetispeed(tty, 0x1002);
    cfsetospeed(tty, 0x1002);
  }
  else if (baud_rate == 0x38400) {
    cfsetispeed(tty, 0x1003);
    cfsetospeed(tty, 0x1003);
  }
  else if (baud_rate == 0xe100) {
    cfsetispeed(tty, 0x1001);
    cfsetospeed(tty, 0x1001);
  }

  cflag = tty->c_cflag; //fixed I4
  parity = parity | 0x20;
  if (parity == 'n') { //fixed I2
    cflag = cflag & 0xfffffeff;
  }
  else if (parity == 'o') { //fixed I2
    cflag = cflag | 0x300;
  }
  else if (parity == 'e') { //fixed I2
    cflag = (cflag & 0xfffffdff) | 0x100;
  }

  cflag = cflag & 0xffffffcf;
  if (data_bits == 7) {
    cflag = cflag | 0x20;
  }
  else if (data_bits == 8) {
    cflag = cflag | 0x30;
  }
  else if (data_bits == 6) {
    cflag = cflag | 0x10;
  }

  if (stop_bits == 1) {
    cflag = cflag & 0xffffffbf; //fixed I4
  }
  else {
    cflag = cflag | 0x40; //fixed I4
  }

  tty->c_cflag = cflag;
  tcsetattr(fd, 0, tty);
} //fixed I5
