#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <termios.h>
#include <stdint.h>
#include <unistd.h>

typedef uint8_t byte;
typedef uint32_t uint;

#ifndef B18432
#define B18432 18432
#endif

void setserial(int param_1, struct termios *param_2, int param_3, int param_4, byte param_5, int param_6)
{
  uint uVar1;
  uint uVar2;
  speed_t __speed;
  
  cfmakeraw(param_2);
  if (param_3 == 0x708) {
    cfsetispeed(param_2, B18432);
    __speed = B18432;
LAB_0010143b:
    cfsetospeed(param_2, __speed);
  }
  else {
    if (0x708 < param_3) {
      if (param_3 == 0x9600) {
        cfsetispeed(param_2, B38400);
        __speed = B38400;
      }
      else if (param_3 < 0x9601) {
        if (param_3 == 0x2580) {
          cfsetispeed(param_2, B19200);
          __speed = B19200;
        }
        else if (param_3 < 0x2581) {
          if (param_3 == 0x960) {
            cfsetispeed(param_2, B9600);
            __speed = B9600;
          }
          else {
            if (param_3 != 0x12c0) goto LAB_00101443;
            cfsetispeed(param_2, B115200);
            __speed = B115200;
          }
        }
        else {
          if (param_3 != 0x4b00) goto LAB_00101443;
          cfsetispeed(param_2, B57600);
          __speed = B57600;
        }
      }
      else if (param_3 == 0x1c200) {
        cfsetispeed(param_2, B115200);
        __speed = B115200;
      }
      else if (param_3 == 0x38400) {
        cfsetispeed(param_2, B230400);
        __speed = B230400;
      }
      else {
        if (param_3 != 0xe100) goto LAB_00101443;
        cfsetispeed(param_2, B57600);
        __speed = B57600;
      }
      goto LAB_0010143b;
    }
    if (param_3 == 0x96) {
      cfsetispeed(param_2, B4800);
      __speed = B4800;
      goto LAB_0010143b;
    }
    if (0x96 < param_3) {
      if (param_3 == 600) {
        cfsetispeed(param_2, B1200);
        __speed = B1200;
      }
      else if (param_3 < 0x259) {
        if (param_3 == 200) {
          cfsetispeed(param_2, B2400);
          __speed = B2400;
        }
        else {
          if (param_3 != 300) goto LAB_00101443;
          cfsetispeed(param_2, B4800);
          __speed = B4800;
        }
      }
      else {
        if (param_3 != 0x4b0) goto LAB_00101443;
        cfsetispeed(param_2, B1200);
        __speed = B1200;
      }
      goto LAB_0010143b;
    }
    if (param_3 == 0x6e) {
      cfsetispeed(param_2, B300);
      __speed = B300;
      goto LAB_0010143b;
    }
    if (param_3 < 0x6f) {
      if (param_3 == 0x32) {
        cfsetispeed(param_2, B110);
        __speed = B110;
      }
      else {
        if (param_3 != 0x4b) goto LAB_00101443;
        cfsetispeed(param_2, B300);
        __speed = B300;
      }
      goto LAB_0010143b;
    }
    if (param_3 == 0x86) {
      cfsetispeed(param_2, B600);
      __speed = B600;
      goto LAB_0010143b;
    }
  }
LAB_00101443:
  uVar1 = (uint)param_2->c_cflag;
  param_5 = param_5 | 0x20;
  if (param_5 == 0x6e) {
    uVar1 = uVar1 & 0xfffffeff;
  }
  else if (param_5 == 0x6f) {
    uVar1 = uVar1 | 0x300;
  }
  else {
    if (param_5 != 0x65) goto LAB_00101472;
    uVar1 = (uVar1 & 0xfffffdff) | 0x100;
  }
  param_2->c_cflag = (tcflag_t)uVar1;
LAB_00101472:
  uVar1 = (uint)param_2->c_cflag & 0xffffffcf;
  if (param_4 == 7) {
    uVar1 = uVar1 | 0x20;
  }
  else if (param_4 == 8) {
    uVar1 = uVar1 | 0x30;
  }
  else if (param_4 == 6) {
    uVar1 = uVar1 | 0x10;
  }
  param_2->c_cflag = (tcflag_t)uVar1;
  uVar2 = uVar1 | 0x40;
  if (param_6 == 1) {
    uVar2 = uVar1 & 0xffffffbf;
  }
  param_2->c_cflag = (tcflag_t)uVar2;
  tcsetattr(param_1, 0, param_2);
}
