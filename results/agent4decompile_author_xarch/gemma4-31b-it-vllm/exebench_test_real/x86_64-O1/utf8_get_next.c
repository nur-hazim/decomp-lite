#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;
typedef uint64_t undefined8;

undefined8 utf8_get_next(byte *param_1, uint *param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = *param_1;
  if (-1 < (char)bVar1) {
    if (param_2 == (uint *)0x0) {
      return 1;
    }
    *param_2 = (uint)bVar1;
    return 1;
  }
  if (bVar1 < 0xc2) {
    if (param_2 == (uint *)0x0) {
      return 1;
    }
    *param_2 = -(uint)bVar1;
    return 1;
  }
  if (bVar1 < 0xe0) {
    if ((byte)(param_1[1] + 0x80) < 0x40) {
      if (param_2 == (uint *)0x0) {
        return 2;
      }
      *param_2 = (uint)((bVar1 & 0x1f) << 6 | (param_1[1] & 0x3f));
      return 2;
    }
    if (param_2 == (uint *)0x0) {
      return 1;
    }
    *param_2 = -(uint)bVar1;
    return 1;
  }
  if (0xef < bVar1) {
    if (0xf4 < bVar1) {
      if (param_2 == (uint *)0x0) {
        return 1;
      }
      *param_2 = -(uint)bVar1;
      return 1;
    }
    uVar2 = (uint)param_1[1];
    if (bVar1 == 0xf0) {
      uVar3 = 0xbf;
      if (uVar2 < 0x90) goto LAB_00101337;
    }
    else {
      if (param_1[1] < 0x80) goto LAB_00101337;
      uVar3 = 0xbf;
      if (bVar1 == 0xf4) {
        uVar3 = 0x8f;
      }
    }
    if (uVar2 <= uVar3) {
      if (0x3f < (byte)(param_1[2] + 0x80)) {
        if (param_2 == (uint *)0x0) {
          return 1;
        }
        *param_2 = -(uint)bVar1;
        return 1;
      }
      if (0x3f < (byte)(param_1[3] + 0x80)) {
        if (param_2 == (uint *)0x0) {
          return 1;
        }
        *param_2 = -(uint)bVar1;
        return 1;
      }
      if (param_2 == (uint *)0x0) {
        return 4;
      }
      *param_2 = (uint)((bVar1 & 7) << 0x12 | (uVar2 & 0x3f) << 0xc | (param_1[3] & 0x3f) |
                 ((uint)(param_1[2] & 0x3f) << 6));
      return 4;
    }
LAB_00101337:
    if (param_2 == (uint *)0x0) {
      return 1;
    }
    *param_2 = -(uint)bVar1;
    return 1;
  }
  uVar2 = (uint)param_1[1];
  if (bVar1 == 0xe0) {
    uVar3 = 0xbf;
    if (uVar2 < 0xa0) goto LAB_0010130c;
  }
  else {
    if (param_1[1] < 0x80) goto LAB_0010130c;
    uVar3 = 0xbf;
    if (bVar1 == 0xed) {
      uVar3 = 0x9f;
    }
  }
  if (uVar2 <= uVar3) {
    if ((byte)(param_1[2] + 0x80) < 0x40) {
      if (param_2 == (uint *)0x0) {
        return 3;
      }
      *param_2 = (uint)((bVar1 & 0xf) << 0xc | (uVar2 & 0x3f) << 6 | (param_1[2] & 0x3f));
      return 3;
    }
    if (param_2 == (uint *)0x0) {
      return 1;
    }
    *param_2 = -(uint)bVar1;
    return 1;
  }
LAB_0010130c:
  if (param_2 != (uint *)0x0) {
    *param_2 = -(uint)bVar1;
  }
  return 1;
}
