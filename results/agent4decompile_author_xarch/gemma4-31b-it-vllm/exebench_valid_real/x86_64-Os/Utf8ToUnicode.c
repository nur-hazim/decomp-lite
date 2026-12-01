#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint32_t undefined4;
typedef uint64_t ulong;
typedef uint8_t byte;

undefined4 Utf8ToUnicode(char *param_1, uint *param_2, undefined4 *param_3, ulong param_4)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)(unsigned char)*param_1;
  if ((uVar2 & 0xf8) == 0xf0) {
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
    uVar2 = (uVar2 & 7 | *param_2) << 6;
    *param_2 = uVar2;
    uVar2 = ((byte)(unsigned char)param_1[1] & 0x3f | uVar2) << 6;
    *param_2 = uVar2;
    uVar2 = ((byte)(unsigned char)param_1[2] & 0x3f | uVar2) << 6;
    *param_2 = uVar2;
    uVar1 = (uint)(byte)(unsigned char)param_1[3];
  }
  else if ((uVar2 & 0xf0) == 0xe0) {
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
    uVar2 = (uVar2 & 0xf | *param_2) << 6;
    *param_2 = uVar2;
    uVar2 = ((byte)(unsigned char)param_1[1] & 0x3f | uVar2) << 6;
    *param_2 = uVar2;
    uVar1 = (uint)(byte)(unsigned char)param_1[2];
  }
  else {
    if ((uVar2 & 0xe0) != 0xc0) {
      if (-1 < (int)(unsigned char)*param_1) {
        *param_3 = 1;
        *param_2 = uVar2;
        return 0;
      }
      return 1;
    }
    if (param_4 < 2) {
      return 2;
    }
    if (((int)(unsigned char)param_1[1] & 0xc0U) != 0x80) {
      return 2;
    }
    *param_3 = 2;
    uVar2 = (uVar2 & 0x1f | *param_2) << 6;
    *param_2 = uVar2;
    uVar1 = (uint)(byte)(unsigned char)param_1[1];
  }
  *param_2 = uVar2 | (uVar1 & 0x3f);
  return 0;
}
