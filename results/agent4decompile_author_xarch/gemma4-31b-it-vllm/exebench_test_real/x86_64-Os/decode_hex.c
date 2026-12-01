#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t undefined4;

int decode_hex(long param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  
  iVar1 = 0;
  lVar5 = 0;
  do {
    if (param_2 <= (int)lVar5) {
      uVar4 = 1;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = uVar4;
      }
      return iVar1;
    }
    uVar2 = (uint32_t)((unsigned char)(*(unsigned char *)(param_1 + lVar5)) - 0x30);
    if (9 < uVar2) {
      iVar3 = (int)((unsigned char)(*(unsigned char *)(param_1 + lVar5)) & 0xeb);
      if (5 < (unsigned int)(iVar3 - 0x41U)) {
        uVar4 = 0;
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = uVar4;
        }
        return iVar1;
      }
      uVar2 = (uint32_t)(iVar3 - 0x37);
    }
    lVar5 = lVar5 + 1;
    iVar1 = iVar1 * 0x10 + uVar2;
  } while( true );
}
