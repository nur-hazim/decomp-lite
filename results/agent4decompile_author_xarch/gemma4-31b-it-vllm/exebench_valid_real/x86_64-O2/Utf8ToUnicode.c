#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;
typedef uint64_t ulong;
typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8 Utf8ToUnicode(char *param_1, uint *param_2, undefined4 *param_3, ulong param_4)
{
  uint uVar1;
  
  uVar1 = (uint)(unsigned char)*param_1;
  if ((uVar1 & 0xf8) == 0xf0) {
    if (param_4 < 4) {
      return 2;
    }
    if (((int)(unsigned char)param_1[1] & 0xc0U) != 0x80) {
      return 2;
    }
    if (((int)(unsigned char)param_1[2] & 0xc0U) != 0x80) {
      return 2;
    }
    if (((int)(unsigned char)param_1[3] & 0xc0U) != 0x80) {
      return 2;
    }
    *param_3 = 4;
    uVar1 = (uVar1 & 7 | *param_2) << 6;
    *param_2 = uVar1;
    uVar1 = ((byte)param_1[1] & 0x3f | uVar1) << 6;
    *param_2 = uVar1;
    uVar1 = ((byte)param_1[2] & 0x3f | uVar1) << 6;
    *param_2 = uVar1;
    *param_2 = (byte)param_1[3] & 0x3f | uVar1;
  }
  else if ((uVar1 & 0xf0) == 0xe0) {
    if (param_4 < 3) {
      return 2;
    }
    if (((int)(unsigned char)param_1[1] & 0xc0U) != 0x80) {
      return 2;
    }
    if (((int)(unsigned char)param_1[2] & 0xc0U) != 0x80) {
      return 2;
    }
    *param_3 = 3;
    uVar1 = (uVar1 & 0xf | *param_2) << 6;
    *param_2 = uVar1;
    uVar1 = ((byte)param_1[1] & 0x3f | uVar1) << 6;
    *param_2 = uVar1;
    *param_2 = (byte)param_1[2] & 0x3f | uVar1;
  }
  else if ((uVar1 & 0xe0) == 0xc0) {
    if (param_4 < 2) {
      return 2;
    }
    if (((int)(unsigned char)param_1[1] & 0xc0U) != 0x80) {
      return 2;
    }
    *param_3 = 2;
    uVar1 = (uVar1 & 0x1f | *param_2) << 6;
    *param_2 = uVar1;
    *param_2 = (byte)param_1[1] & 0x3f | uVar1;
  }
  else {
    if ((unsigned char)*param_1 >= 0x80) {
      return 1;
    }
    *param_3 = 1;
    *param_2 = uVar1;
  }
  return 0;
}
