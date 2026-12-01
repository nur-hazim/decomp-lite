#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void sort(long param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 < 9) {
    piVar6 = (int *)(param_1 + (long)param_2 * 4);
    iVar5 = param_2;
    do {
      iVar1 = piVar6[1];
      piVar2 = piVar6;
      iVar3 = iVar5;
      iVar4 = iVar5;
      if (param_2 < iVar5) {
        do {
          iVar3 = iVar4;
          if (*piVar2 <= iVar1) break;
          piVar2[1] = *piVar2;
          *piVar2 = iVar1;
          iVar4 = iVar4 + -1;
          piVar2 = piVar2 + -1;
          iVar3 = param_2;
        } while (param_2 != iVar4);
      }
      *(int *)(param_1 + (long)(iVar3 + 1) * 4) = iVar1;
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 != 9);
  }
  return;
}
