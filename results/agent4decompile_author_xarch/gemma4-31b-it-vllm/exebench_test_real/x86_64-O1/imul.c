#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void imul(long param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_2;
  iVar3 = *(int *)(param_1 + (long)iVar2 * 4);
  *param_2 = iVar2 + -1;
  piVar1 = (int *)(param_1 + -4 + (long)iVar2 * 4);
  *piVar1 = iVar3 * *piVar1;
  return;
}
