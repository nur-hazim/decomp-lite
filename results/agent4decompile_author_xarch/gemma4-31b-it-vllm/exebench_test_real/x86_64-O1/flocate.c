#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int flocate(float param_1, float *param_2, int param_3)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_3 + 1;
  if (param_3 == 1) {
    bVar1 = true;
  }
  else {
    bVar1 = (*param_2 <= param_2[1]) && (param_2[1] != *param_2);
    if (iVar5 < 2) {
      iVar4 = 0;
      goto LAB_00101195;
    }
  }
  iVar4 = 0;
  do {
    iVar6 = (iVar5 + iVar4) >> 1;
    if ((((!bVar1) || (iVar2 = iVar6, iVar3 = iVar5, param_1 < param_2[iVar6 - 1])) &&
        (iVar2 = iVar4, iVar3 = iVar6, !bVar1)) && (param_1 <= param_2[iVar6 - 1])) {
      iVar2 = iVar6;
      iVar3 = iVar5;
    }
    iVar5 = iVar3;
    iVar4 = iVar2;
  } while (1 < iVar5 - iVar4);

LAB_00101195:
  if (param_1 == *param_2) {
    iVar4 = 1;
  }
  else if (param_1 == param_2[param_3 - 1]) {
    iVar4 = param_3 - 1;
  }
  return iVar4 - 1;
}
