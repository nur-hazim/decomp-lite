#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long wcslcpy(int *param_1,int *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  
  piVar3 = param_2;
  lVar4 = 0;
  piVar6 = param_1;
  if (1 < param_3) {
    lVar5 = param_3 - 1;
    lVar4 = 0;
    do {
      lVar1 = lVar4 + 1;
      if (*piVar3 == 0) goto LAB_00101142;
      *piVar6 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
      lVar4 = lVar1;
    } while (lVar5 != lVar1);
    piVar3 = param_2 + lVar5;
    piVar6 = param_1 + lVar5;
    lVar4 = lVar5;
  }
LAB_00101142:
  *piVar6 = 0;
  iVar2 = *piVar3;
  while (iVar2 != 0) {
    lVar4 = lVar4 + 1;
    iVar2 = param_2[lVar4];
  }
  return lVar4;
}
