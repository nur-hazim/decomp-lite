#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void dp_sub(long param_1,long param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  for (lVar2 = 0; lVar3 = lVar2, (int)lVar2 + 1 < param_3; lVar2 = lVar2 + 1) {
    do {
      if ((*(int *)(param_1 + lVar3 * 4) < *(int *)(param_1 + 4 + lVar2 * 4)) &&
         (iVar1 = *(int *)(param_2 + lVar3 * 4), *(int *)(param_2 + 4 + lVar2 * 4) <= iVar1)) {
        *(int *)(param_2 + 4 + lVar2 * 4) = iVar1 + 1;
      }
      lVar3 = lVar3 + -1;
    } while ((int)lVar3 != -1);
  }
  return;
}
