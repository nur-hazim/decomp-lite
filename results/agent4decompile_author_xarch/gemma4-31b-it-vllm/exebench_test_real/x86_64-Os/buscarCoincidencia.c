#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

int buscarCoincidencia(long param_1, long param_2, int32_t *param_3)
{
  long lVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = 0;
  iVar3 = 0;
  do {
    lVar1 = 1;
    while (*(char *)(lVar1 - 1 + param_1 + lVar2) == *(char *)(param_2 + lVar1 - 1)) {
      if (iVar3 < (int)lVar1) {
        *param_3 = (int32_t)lVar2;
        iVar3 = (int)lVar1;
      }
      lVar1 = lVar1 + 1;
      if ((iVar3 == 0xf) || (lVar1 == 0x2001)) break;
    }
    lVar2 = lVar2 + 1;
    if (lVar2 == 0x2000) {
      return iVar3;
    }
  } while(1);
}
