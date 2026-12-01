#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t undefined4;
typedef uint32_t uint;

int decode_hex(byte *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  
  if (param_2 < 1) {
    iVar1 = 0;
    uVar4 = 1;
  }
  else {
    pbVar5 = param_1 + param_2;
    iVar1 = 0;
    do {
      uVar2 = (uint)((int)(char)*param_1 - 0x30);
      if (9 < uVar2) {
        iVar3 = (int)(char)(*param_1 & 0xeb);
        if (5 < (uint32_t)(iVar3 - 0x41U)) {
          uVar4 = 0;
          goto LAB_00101180;
        }
        uVar2 = (uint)(iVar3 - 0x37);
      }
      iVar1 = iVar1 * 0x10 + uVar2;
      param_1 = param_1 + 1;
    } while (param_1 != pbVar5);
    uVar4 = 1;
  }
LAB_00101180:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar4;
  }
  return iVar1;
}
