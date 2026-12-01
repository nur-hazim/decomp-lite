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
  uVar2 = (uint)bVar1;
  if (-1 < (char)bVar1) {
    if (param_2 == (uint *)0x0) {
      return 1;
    }
    goto LAB_0010114c;
  }
  if (0xc1 < bVar1) {
    if (bVar1 < 0xe0) {
      if ((byte)(param_1[1] + 0x80) < 0x40) {
        if (param_2 != (uint *)0x0) {
          *param_2 = (bVar1 & 0x1f) << 6 | param_1[1] & 0x3f;
        }
        return 2;
      }
    }
    else if (bVar1 < 0xf0) {
      uVar2 = (uint)param_1[1];
      if (bVar1 == 0xe0) {
        uVar3 = 0xbf;
        if (0x9f < uVar2) goto LAB_001011a7;
      }
      else if (0x7f < param_1[1]) {
        uVar3 = 0x9f;
        if (bVar1 != 0xed) {
          uVar3 = 0xbf;
        }
LAB_001011a7:
        if ((uVar2 <= uVar3) && ((byte)(param_1[2] + 0x80) < 0x40)) {
          if (param_2 != (uint *)0x0) {
            *param_2 = (bVar1 & 0xf) << 0xc | (uVar2 & 0x3f) << 6 | param_1[2] & 0x3f;
          }
          return 3;
        }
      }
    }
    else if (bVar1 < 0xf5) {
      uVar2 = (uint)param_1[1];
      if (bVar1 == 0xf0) {
        uVar3 = 0xbf;
        if (0x8f < uVar2) goto LAB_0010120b;
      }
      else if (0x7f < param_1[1]) {
        uVar3 = 0x8f;
        if (bVar1 != 0xf4) {
          uVar3 = 0xbf;
        }
LAB_0010120b:
        if (((uVar2 <= uVar3) && ((byte)(param_1[2] + 0x80) < 0x40)) &&
           ((byte)(param_1[3] + 0x80) < 0x40)) {
          if (param_2 != (uint *)0x0) {
            *param_2 = (bVar1 & 7) << 0x12 | (uVar2 & 0x3f) << 0xc | param_1[3] & 0x3f |
                       (param_1[2] & 0x3f) << 6;
          }
          return 4;
        }
      }
    }
  }
  if (param_2 == (uint *)0x0) {
    return 1;
  }
  uVar2 = -(uint)bVar1;
LAB_0010114c:
  *param_2 = uVar2;
  return 1;
}
