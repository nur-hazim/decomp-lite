#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t byte;

bool get_hex(long param_1, int param_2, int *param_3, int *param_4)
{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  *param_3 = 0;
  lVar3 = (long)param_2;
  do {
    iVar2 = (int)lVar3;
    cVar1 = *(char *)(param_1 + lVar3);
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar4 = *param_3;
      *param_3 = iVar4 * 0x10;
      iVar4 = iVar4 * 0x10 + -0x30 + (int)*(char *)(param_1 + lVar3);
    }
    else if ((byte)(cVar1 + 0xbfU) < 6) {
      iVar4 = *param_3;
      *param_3 = iVar4 * 0x10;
      iVar4 = iVar4 * 0x10 + -0x37 + (int)*(char *)(param_1 + lVar3);
    }
    else {
      if (5 < (byte)(cVar1 + 0x9fU)) {
        *param_4 = iVar2 - param_2;
        if (iVar2 <= param_2 + 7) goto LAB_00101191;
LAB_00101187:
        *param_4 = 8;
LAB_00101191:
        return param_2 + 1 < iVar2 + 1;
      }
      iVar4 = *param_3;
      *param_3 = iVar4 * 0x10;
      iVar4 = iVar4 * 0x10 + -0x57 + (int)*(char *)(param_1 + lVar3);
    }
    *param_3 = iVar4;
    if (param_2 + 7 < iVar2) goto LAB_00101187;
    lVar3 = lVar3 + 1;
  } while( true );
}
