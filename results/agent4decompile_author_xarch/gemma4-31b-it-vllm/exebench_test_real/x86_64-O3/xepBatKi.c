#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void xepBatKi(int *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  
  if (1 < param_2) {
    uVar5 = 0;
    piVar4 = param_1;
    do {
      iVar3 = *piVar4;
      uVar2 = uVar5;
      do {
        iVar1 = param_1[uVar2];
        if (iVar1 < iVar3) {
          param_1[uVar2] = *piVar4;
          *piVar4 = iVar1;
          iVar3 = iVar1;
        }
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < param_2);
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 != param_2 - 1);
  }
  return;
}
