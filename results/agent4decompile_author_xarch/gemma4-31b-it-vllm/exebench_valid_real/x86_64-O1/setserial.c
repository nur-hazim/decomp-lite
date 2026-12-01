#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <termios.h>
#include <stdint.h>

typedef uint8_t byte;

void cfmakeraw(struct termios *tty) {
    tty->c_iflag &= ~(IGNBRK | BRKINT | PARMRK | ISTRIP | INLCR | IGNCR | ICRNL | IXON);
    tty->c_oflag &= ~OPOST;
    tty->c_lflag &= ~(ECHO | ECHONL | ICANON | ISIG | IEXTEN);
    tty->c_cflag &= ~(CSIZE | PARENB);
    tty->c_cflag |= CS8;
}

static void my_cfsetispeed(struct termios *tty, int speed) {
    tty->c_cflag &= ~CBAUD;
    tty->c_cflag |= speed;
}

static void my_cfsetospeed(struct termios *tty, int speed) {
    tty->c_cflag &= ~CBAUD;
    tty->c_cflag |= speed;
}

void setserial(int param_1, struct termios *param_2, int param_3, int param_4, byte param_5, int param_6)
{
  uint32_t uVar1;
  
  cfmakeraw(param_2);
  if (param_3 == 0x708) {
    my_cfsetispeed(param_2,10);
    my_cfsetospeed(param_2,10);
  }
  else if (param_3 < 0x709) {
    if (param_3 == 0x96) {
      my_cfsetispeed(param_2,5);
      my_cfsetospeed(param_2,5);
    }
    else if (param_3 < 0x97) {
      if (param_3 == 0x6e) {
        my_cfsetispeed(param_2,3);
        my_cfsetospeed(param_2,3);
      }
      else if (param_3 < 0x6f) {
        if (param_3 == 0x32) {
          my_cfsetispeed(param_2,1);
          my_cfsetospeed(param_2,1);
        }
        else if (param_3 == 0x4b) {
          my_cfsetispeed(param_2,2);
          my_cfsetospeed(param_2,2);
        }
      }
      else if (param_3 == 0x86) {
        my_cfsetispeed(param_2,4);
        my_cfsetospeed(param_2,4);
      }
    }
    else if (param_3 == 600) {
      my_cfsetispeed(param_2,8);
      my_cfsetospeed(param_2,8);
    }
    else if (param_3 < 0x259) {
      if (param_3 == 200) {
        my_cfsetispeed(param_2,6);
        my_cfsetospeed(param_2,6);
      }
      else if (param_3 == 300) {
        my_cfsetispeed(param_2,7);
        my_cfsetospeed(param_2,7);
      }
    }
    else if (param_3 == 0x4b0) {
      my_cfsetispeed(param_2,9);
      my_cfsetospeed(param_2,9);
    }
  }
  else if (param_3 == 0x9600) {
    my_cfsetispeed(param_2,0xf);
    my_cfsetospeed(param_2,0xf);
  }
  else if (param_3 < 0x9601) {
    if (param_3 == 0x2580) {
      my_cfsetispeed(param_2,0xd);
      my_cfsetospeed(param_2,0xd);
    }
    else if (param_3 < 0x2581) {
      if (param_3 == 0x960) {
        my_cfsetispeed(param_2,0xb);
        my_cfsetospeed(param_2,0xb);
      }
      else if (param_3 == 0x12c0) {
        my_cfsetispeed(param_2,0xc);
        my_cfsetospeed(param_2,0xc);
      }
    }
    else if (param_3 == 0x4b00) {
      my_cfsetispeed(param_2,0xe);
      my_cfsetospeed(param_2,0xe);
    }
  }
  else if (param_3 == 0x1c200) {
    my_cfsetispeed(param_2,0x1002);
    my_cfsetospeed(param_2,0x1002);
  }
  else if (param_3 == 0x38400) {
    my_cfsetispeed(param_2,0x1003);
    my_cfsetospeed(param_2,0x1003);
  }
  else if (param_3 == 0xe100) {
    my_cfsetispeed(param_2,0x1001);
    my_cfsetospeed(param_2,0x1001);
  }
  param_5 = param_5 | 0x20;
  if (param_5 == 0x6e) {
    param_2->c_cflag = param_2->c_cflag & 0xfffffeff;
  }
  else if (param_5 == 0x6f) {
    param_2->c_cflag = param_2->c_cflag | 0x300;
  }
  else if (param_5 == 0x65) {
    param_2->c_cflag = (param_2->c_cflag & 0xfffffdff) | 0x100;
  }
  uVar1 = param_2->c_cflag & 0xffffffcf;
  if (param_4 == 7) {
    uVar1 = uVar1 | 0x20;
  }
  else if (param_4 == 8) {
    uVar1 = uVar1 | 0x30;
  }
  else if (param_4 == 6) {
    uVar1 = uVar1 | 0x10;
  }
  param_2->c_cflag = uVar1;
  uVar1 = uVar1 & 0xffffffbf;
  if (param_6 != 1) {
    uVar1 = param_2->c_cflag | 0x40;
  }
  param_2->c_cflag = uVar1;
  tcsetattr(param_1,0,param_2);
}
