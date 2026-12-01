#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void sort(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  for (lVar4 = (long)param_2; (int)lVar4 < 9; lVar4 = lVar4 + 1) {
    iVar1 = *(int *)(param_1 + 4 + lVar4 * 4);
    for (lVar3 = lVar4;
        (param_2 < (int)lVar3 && (iVar2 = *(int *)(param_1 + lVar3 * 4), iVar1 < iVar2));
        lVar3 = lVar3 + -1) {
      *(int *)(param_1 + 4 + lVar3 * 4) = iVar2;
      *(int *)(param_1 + lVar3 * 4) = iVar1;
    }
    *(int *)(param_1 + (long)((int)lVar3 + 1) * 4) = iVar1;
  }
  return;
}
