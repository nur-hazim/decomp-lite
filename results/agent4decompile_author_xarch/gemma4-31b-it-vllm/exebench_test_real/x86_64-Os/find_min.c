#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void find_min(long param_1,int param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = (long)*param_3;
  do {
    iVar2 = (int)lVar3;
    if (param_2 < iVar2) {
      return;
    }
    lVar1 = lVar3 * 4;
    lVar3 = lVar3 + 1;
  } while (*(int *)(param_1 + lVar1) == 0);
  *param_3 = iVar2;
  return;
}
