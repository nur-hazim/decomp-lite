#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;
typedef uint32_t undefined4;
typedef uint64_t undefined8;
typedef uint64_t ulong;

undefined8 Utf8ToUnicode(byte *param_1, uint *param_2, undefined4 *param_3, ulong param_4)
{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  
  bVar1 = *param_1;
  uVar4 = (uint)(char)bVar1;
  uVar2 = (uint)bVar1;
  if ((uVar2 & 0xf8) == 0xf0) {
    uVar3 = 2;
    if ((((3 < param_4) && (((int)(char)param_1[1] & 0xc0U) == 0x80)) &&
        (((int)(char)param_1[2] & 0xc0U) == 0x80)) && (((int)(char)param_1[3] & 0xc0U) == 0x80)) {
      *param_3 = 4;
      uVar2 = (uVar2 & 7 | *param_2) << 6;
      *param_2 = uVar2;
      uVar2 = (param_1[1] & 0x3f | uVar2) << 6;
      *param_2 = uVar2;
      uVar2 = (param_1[2] & 0x3f | uVar2) << 6;
      *param_2 = uVar2;
      *param_2 = param_1[3] & 0x3f | uVar2;
      uVar3 = 0;
    }
  }
  else if ((uVar4 & 0xf0) == 0xe0) {
    uVar3 = 2;
    if (((2 < param_4) && (((int)(char)param_1[1] & 0xc0U) == 0x80)) &&
       (((int)(char)param_1[2] & 0xc0U) == 0x80)) {
      *param_3 = 3;
      uVar2 = (uVar2 & 0xf | *param_2) << 6;
      *param_2 = uVar2;
      uVar2 = (param_1[1] & 0x3f | uVar2) << 6;
      *param_2 = uVar2;
      *param_2 = param_1[2] & 0x3f | uVar2;
      uVar3 = 0;
    }
  }
  else if ((uVar4 & 0xe0) == 0xc0) {
    if (param_4 < 2) {
      uVar3 = 2;
    }
    else {
      uVar3 = 2;
      if (((int)(char)param_1[1] & 0xc0U) == 0x80) {
        *param_3 = 2;
        uVar2 = (uVar2 & 0x1f | *param_2) << 6;
        *param_2 = uVar2;
        *param_2 = param_1[1] & 0x3f | uVar2;
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 1;
    if (-1 < (char)bVar1) {
      *param_3 = 1;
      *param_2 = uVar4;
      uVar3 = 0;
    }
  }
  return uVar3;
}
