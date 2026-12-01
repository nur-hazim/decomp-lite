#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void dp_sub(long param_1,long param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  int *piVar4;
  
  if (param_3 < 2) {
    return;
  }
  piVar4 = (int *)(param_1 + 4);
  uVar3 = 0;
  do {
    for (; uVar2 = uVar3, (int)uVar3 < 0; uVar3 = uVar3 + 1) {
      piVar4 = piVar4 + 1;
    }
    do {
      if ((*(int *)(param_1 + uVar2 * 4) < *piVar4) &&
         (iVar1 = *(int *)(param_2 + uVar2 * 4), *(int *)(param_2 + 4 + uVar3 * 4) <= iVar1)) {
        *(int *)(param_2 + 4 + uVar3 * 4) = iVar1 + 1;
      }
      uVar2 = uVar2 - 1;
    } while (-1 < (int)uVar2);
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar3 != param_3 - 1);
  return;
}
