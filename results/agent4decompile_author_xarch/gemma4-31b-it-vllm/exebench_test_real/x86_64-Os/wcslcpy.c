#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void wcslcpy(int *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = 0;
  while ((uVar1 = uVar3 + 1, uVar1 < param_3 &&
         (iVar2 = *(int *)(param_2 + -4 + uVar1 * 4), iVar2 != 0))) {
    *param_1 = iVar2;
    param_1 = param_1 + 1;
    uVar3 = uVar1;
  }
  *param_1 = 0;
  for (; *(int *)(param_2 + uVar3 * 4) != 0; uVar3 = uVar3 + 1) {
  }
  return;
}
