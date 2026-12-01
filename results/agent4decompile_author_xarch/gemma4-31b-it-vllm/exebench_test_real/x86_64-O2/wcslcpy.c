#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long wcslcpy(int *param_1,int *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  int *piVar5;
  
  piVar3 = param_2;
  lVar4 = 0;
  piVar5 = param_1;
  if (1 < param_3) {
    lVar4 = 0;
    do {
      lVar1 = lVar4 + 1;
      if (*piVar3 == 0) goto LAB_00101142;
      *piVar5 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
      lVar4 = lVar1;
    } while (lVar1 != param_3 - 1);
    piVar3 = param_2 + lVar1;
    piVar5 = param_1 + lVar1;
  }
LAB_00101142:
  *piVar5 = 0;
  iVar2 = *piVar3;
  while (iVar2 != 0) {
    lVar4 = lVar4 + 1;
    iVar2 = param_2[lVar4];
  }
  return lVar4;
}
