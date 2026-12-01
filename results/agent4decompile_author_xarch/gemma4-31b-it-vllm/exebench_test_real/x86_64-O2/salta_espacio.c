#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int salta_espacio(long param_1,int param_2,int *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *param_3;
  *param_4 = iVar2;
  if (iVar2 < param_2) {
    lVar1 = (long)iVar2;
    do {
      iVar2 = (int)lVar1;
      if ((*(char *)(param_1 + lVar1) != ' ') && (*(char *)(param_1 + lVar1) != '\n')) break;
      iVar2 = iVar2 + 1;
      lVar1 = lVar1 + 1;
      *param_3 = iVar2;
    } while ((int)lVar1 < param_2);
  }
  return -(uint)(param_2 == iVar2);
}
