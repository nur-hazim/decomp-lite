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
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  
  if (param_2 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    pbVar5 = param_1 + param_2;
    do {
      uVar3 = (uint)((char)*param_1 - 0x30);
      if (9 < uVar3) {
        iVar2 = (int)((char)(*param_1 & 0xeb));
        if (5 < (unsigned int)(iVar2 - 0x41U)) {
          uVar4 = 0;
          goto LAB_001011a9;
        }
        uVar3 = (uint)(iVar2 - 0x37);
      }
      param_1 = param_1 + 1;
      iVar1 = iVar1 * 0x10 + uVar3;
    } while (pbVar5 != param_1);
  }
  uVar4 = 1;
LAB_001011a9:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar4;
  }
  return iVar1;
}
