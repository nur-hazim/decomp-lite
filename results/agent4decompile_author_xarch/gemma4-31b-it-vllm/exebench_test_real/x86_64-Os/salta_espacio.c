#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int salta_espacio(long param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  *param_4 = *param_3;
  while ((iVar1 = *param_3, iVar1 < param_2 &&
         ((*(char *)(param_1 + iVar1) == ' ' || (*(char *)(param_1 + iVar1) == '\n'))))) {
    *param_3 = iVar1 + 1;
  }
  return -(uint)(iVar1 == param_2);
}
