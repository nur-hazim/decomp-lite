#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void xepBatKi(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  
  if (1 < param_2) {
    uVar5 = 0;
    piVar4 = param_1;
    do {
      iVar3 = *piVar4;
      if ((int)uVar5 < param_2) {
        piVar2 = piVar4;
        do {
          iVar1 = *piVar2;
          if (iVar1 < iVar3) {
            *piVar2 = *piVar4;
            *piVar4 = iVar1;
            iVar3 = iVar1;
          }
          piVar2 = piVar2 + 1;
        } while (piVar2 != param_1 + (uint)(param_2 - (int)uVar5) + uVar5);
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 != param_2 - 1);
  }
  return;
}
