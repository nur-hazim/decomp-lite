#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void dp_sub(int *param_1,long param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  ulong uVar4;
  
  if (1 < param_3) {
    uVar4 = 0;
    piVar3 = param_1;
    do {
      piVar3 = piVar3 + 1;
      uVar2 = uVar4;
      do {
        if ((param_1[uVar2] < *piVar3) &&
           (iVar1 = *(int *)(param_2 + uVar2 * 4), *(int *)(param_2 + 4 + uVar4 * 4) <= iVar1)) {
          *(int *)(param_2 + 4 + uVar4 * 4) = iVar1 + 1;
        }
        uVar2 = uVar2 - 1;
      } while ((int)uVar2 != -1);
      uVar4 = uVar4 + 1;
    } while (param_3 - 1 != uVar4);
  }
  return;
}
