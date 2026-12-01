#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint64_t undefined8;

uint utf8_decode_v2(byte *param_1, ulong param_2, undefined8 *param_3)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    bVar1 = *param_1;
    if (bVar1 != 0) {
      if (-1 < (char)bVar1) {
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = 1;
        }
        return *param_1 & 0x7f;
      }
      if ((bVar1 & 0xe0) == 0xc0) {
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = 2;
        }
        if (param_2 == 1) {
          return 0xffffffff;
        }
        if (param_1[1] == 0) {
          return 0xffffffff;
        }
        uVar3 = param_1[1] & 0x3f;
        uVar2 = ((int)(char)*param_1 & 0x1fU) << 6;
      }
      else {
        if (((int)(char)bVar1 & 0xf0U) == 0xe0) {
          if (param_3 != (undefined8 *)0x0) {
            *param_3 = 3;
          }
          if (param_2 < 3) {
            return 0xffffffff;
          }
          if (param_1[1] == 0) {
            return 0xffffffff;
          }
          if (param_1[2] == 0) {
            return 0xffffffff;
          }
          return ((int)(char)*param_1 & 0xfU) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
        }
        if (((int)(char)bVar1 & 0xf8U) != 0xf0) goto LAB_0010113e;
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = 4;
        }
        if (param_2 < 4) {
          return 0xffffffff;
        }
        if (param_1[1] == 0) {
          return 0xffffffff;
        }
        if (param_1[2] == 0) {
          return 0xffffffff;
        }
        if (param_1[3] == 0) {
          return 0xffffffff;
        }
        uVar3 = (param_1[2] & 0x3f) << 6;
        uVar2 = ((int)(char)*param_1 & 7U) << 0xf | (param_1[1] & 0x3f) << 0xc | param_1[3] & 0x3f;
      }
      return uVar2 | uVar3;
    }
  }
LAB_0010113e:
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0;
  }
  return 0xffffffff;
}
