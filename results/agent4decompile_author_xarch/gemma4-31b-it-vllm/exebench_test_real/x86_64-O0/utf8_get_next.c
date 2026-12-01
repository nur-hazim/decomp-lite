#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;
typedef uint64_t undefined8;

undefined8 utf8_get_next(byte *param_1, uint *param_2)
{
  undefined8 uVar1;
  byte bVar2;
  
  if ((char)*param_1 < '\0') {
    if (*param_1 < 0xc2) {
      if (param_2 != (uint *)0x0) {
        *param_2 = -(uint)*param_1;
      }
      uVar1 = 1;
    }
    else if (*param_1 < 0xe0) {
      if (((char)param_1[1] < '\0') && (param_1[1] < 0xc0)) {
        if (param_2 != (uint *)0x0) {
          *param_2 = ((*param_1 & 0x1f) << 6) | (param_1[1] & 0x3f);
        }
        uVar1 = 2;
      }
      else {
        if (param_2 != (uint *)0x0) {
          *param_2 = -(uint)*param_1;
        }
        uVar1 = 1;
      }
    }
    else if (*param_1 < 0xf0) {
      if (*param_1 == 0xe0) {
        bVar2 = 0xa0;
      }
      else {
        bVar2 = 0x80;
      }
      if (bVar2 <= param_1[1]) {
        if (*param_1 == 0xed) {
          bVar2 = 0x9f;
        }
        else {
          bVar2 = 0xbf;
        }
        if (param_1[1] <= bVar2) {
          if (((char)param_1[2] < '\0') && (param_1[2] < 0xc0)) {
            if (param_2 != (uint *)0x0) {
              *param_2 = ((param_1[1] & 0x3f) << 6) | ((*param_1 & 0xf) << 0xc) | (param_1[2] & 0x3f);
            }
            return 3;
          }
          if (param_2 != (uint *)0x0) {
            *param_2 = -(uint)*param_1;
          }
          return 1;
        }
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = -(uint)*param_1;
      }
      uVar1 = 1;
    }
    else if (*param_1 < 0xf5) {
      if (*param_1 == 0xf0) {
        bVar2 = 0x90;
      }
      else {
        bVar2 = 0x80;
      }
      if (bVar2 <= param_1[1]) {
        if (*param_1 == 0xf4) {
          bVar2 = 0x8f;
        }
        else {
          bVar2 = 0xbf;
        }
        if (param_1[1] <= bVar2) {
          if ((-1 < (char)param_1[2]) || (0xbf < param_1[2])) {
            if (param_2 != (uint *)0x0) {
              *param_2 = -(uint)*param_1;
            }
            return 1;
          }
          if (((char)param_1[3] < '\0') && (param_1[3] < 0xc0)) {
            if (param_2 != (uint *)0x0) {
              *param_2 = ((*param_1 & 7) << 0x12) | ((param_1[1] & 0x3f) << 0xc) |
                         ((param_1[2] & 0x3f) << 6) | (param_1[3] & 0x3f);
            }
            return 4;
          }
          if (param_2 != (uint *)0x0) {
            *param_2 = -(uint)*param_1;
          }
          return 1;
        }
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = -(uint)*param_1;
      }
      uVar1 = 1;
    }
    else {
      if (param_2 != (uint *)0x0) {
        *param_2 = -(uint)*param_1;
      }
      uVar1 = 1;
    }
  }
  else {
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)*param_1;
    }
    uVar1 = 1;
  }
  return uVar1;
}
