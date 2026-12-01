#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <termios.h>
#include <stdint.h>
#include <unistd.h>

typedef uint8_t byte;
typedef uint32_t uint;

void cfmakeraw_custom(struct termios *termios_p) {
    cfmakeraw(termios_p);
}

void setserial(int param_1, struct termios *param_2, int param_3, int param_4, byte param_5, int param_6)
{
  uint uVar1;
  uint uVar2;
  
  cfmakeraw_custom(param_2);
  if (param_3 == 0x708) {
    cfsetispeed(param_2, B115200); // Note: The original decompiled code used raw integers, but cfsetispeed expects speed constants.
    cfsetospeed(param_2, B115200);
  }
  else if (param_3 < 0x709) {
    if (param_3 == 0x96) {
      cfsetispeed(param_2, B9600);
      cfsetospeed(param_2, B9600);
    }
    else if (param_3 < 0x97) {
      if (param_3 == 0x6e) {
        cfsetispeed(param_2, B4800);
        cfsetospeed(param_2, B4800);
      }
      else if (param_3 < 0x6f) {
        if (param_3 == 0x32) {
          cfsetispeed(param_2, B2400);
          cfsetospeed(param_2, B2400);
        }
        else if (param_3 == 0x4b) {
          cfsetispeed(param_2, B38400);
          cfsetospeed(param_2, B38400);
        }
      }
      else if (param_3 == 0x86) {
        cfsetispeed(param_2, B19200);
        cfsetospeed(param_2, B19200);
      }
    }
    else if (param_3 == 600) {
      cfsetispeed(param_2, B115200);
      cfsetospeed(param_2, B115200);
    }
    else if (param_3 < 0x259) {
      if (param_3 == 200) {
        cfsetispeed(param_2, B57600);
        cfsetospeed(param_2, B57600);
      }
      else if (param_3 == 300) {
        cfsetispeed(param_2, B115200);
        cfsetospeed(param_2, B115200);
      }
    }
    else if (param_3 == 0x4b0) {
      cfsetispeed(param_2, B115200);
      cfsetospeed(param_2, B115200);
    }
  }
  else if (param_3 == 0x9600) {
    cfsetispeed(param_2, B38400);
    cfsetospeed(param_2, B38400);
  }
  else if (param_3 < 0x9601) {
    if (param_3 == 0x2580) {
      cfsetispeed(param_2, B115200);
      cfsetospeed(param_2, B115200);
    }
    else if (param_3 < 0x2581) {
      if (param_3 == 0x960) {
        cfsetispeed(param_2, B19200);
        cfsetospeed(param_2, B19200);
      }
      else if (param_3 == 0x12c0) {
        cfsetispeed(param_2, B57600);
        cfsetospeed(param_2, B57600);
      }
    }
    else if (param_3 == 0x4b00) {
      cfsetispeed(param_2, B115200);
      cfsetospeed(param_2, B115200);
    }
  }
  else if (param_3 == 0x1c200) {
    cfsetispeed(param_2, B115200);
    cfsetospeed(param_2, B115200);
  }
  else if (param_3 == 0x38400) {
    cfsetispeed(param_2, B115200);
    cfsetospeed(param_2, B115200);
  }
  else if (param_3 == 0xe100) {
    cfsetispeed(param_2, B115200);
    cfsetospeed(param_2, B115200);
  }
  uVar2 = (uint)param_2->c_cflag;
  param_5 = param_5 | 0x20;
  if (param_5 == 0x6e) {
    uVar2 = uVar2 & 0xfffffeff;
  }
  else if (param_5 == 0x6f) {
    uVar2 = uVar2 | 0x300;
  }
  else if (param_5 == 0x65) {
    uVar2 = (uVar2 & 0xfffffdff) | 0x100;
  }
  uVar2 = uVar2 & 0xffffffcf;
  if (param_4 == 7) {
    uVar2 = uVar2 | 0x20;
  }
  else if (param_4 == 8) {
    uVar2 = uVar2 | 0x30;
  }
  else if (param_4 == 6) {
    uVar2 = uVar2 | 0x10;
  }
  uVar1 = uVar2 | 0x40;
  if (param_6 == 1) {
    uVar1 = uVar2 & 0xffffffbf;
  }
  param_2->c_cflag = (tcflag_t)uVar1;
  tcsetattr(param_1, TCSANOW, param_2);
}
