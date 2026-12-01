#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void xepBatKi(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  
  if (1 < param_2) {
    uVar4 = 0;
    piVar5 = param_1;
    do {
      iVar3 = *piVar5;
      if ((int)uVar4 < param_2) {
        piVar2 = piVar5;
        do {
          iVar1 = *piVar2;
          if (iVar1 < iVar3) {
            *piVar2 = *piVar5;
            *piVar5 = iVar1;
            iVar3 = iVar1;
          }
          piVar2 = piVar2 + 1;
        } while (piVar2 != param_1 + (uint)(param_2 - (int)uVar4) + uVar4);
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 != param_2 - 1);
    return;
  }
  return;
}
