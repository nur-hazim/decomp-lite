#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int buscarCoincidencia(long param_1, long param_2, int *param_3)
{
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    lVar1 = 1;
    while (*(char *)(lVar1 - 1 + param_1) == *(char *)(param_2 + lVar1 - 1)) {
      if (iVar2 < (int)lVar1) {
        *param_3 = iVar3;
        iVar2 = (int)lVar1;
      }
      lVar1 = lVar1 + 1;
      if ((iVar2 == 0xf) || (lVar1 == 0x2001)) break;
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
    if (iVar3 == 0x2000) {
      return iVar2;
    }
  } while( true );
}
