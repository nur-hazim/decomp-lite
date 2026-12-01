#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void sum(int *param_1,int param_2,long param_3)

{
  long lVar1;
  int iVar2;
  
  iVar2 = 0;
  for (lVar1 = 0; *param_1 = iVar2, (int)lVar1 < param_2; lVar1 = lVar1 + 1) {
    iVar2 = iVar2 + *(int *)(param_3 + lVar1 * 4);
  }
  return;
}
