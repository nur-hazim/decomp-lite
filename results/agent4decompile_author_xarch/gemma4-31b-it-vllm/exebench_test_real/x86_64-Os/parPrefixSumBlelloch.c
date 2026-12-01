#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int parPrefixSumBlelloch(long param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  
  cVar6 = '\0';
  iVar5 = 1;
  while (iVar5 < param_2) {
    iVar3 = iVar5 * 2;
    if (param_3 % iVar3 == 0) {
      piVar1 = (int *)(param_1 + -4 + (long)(param_3 + iVar3) * 4);
      *piVar1 = *piVar1 + *(int *)(param_1 + -4 + (long)(iVar5 + param_3) * 4);
    }
    cVar6 = cVar6 + '\x01';
    iVar5 = iVar3;
  }
  if (param_3 == 0) {
    *(int *)(param_1 + -4 + (long)param_2 * 4) = 0;
  }
  for (iVar5 = 1 << (cVar6 - 1U & 0x1f); 0 < iVar5; iVar5 = iVar5 >> 1) {
    if (param_3 % (iVar5 * 2) == 0) {
      piVar1 = (int *)(param_1 + -4 + (long)(iVar5 + param_3) * 4);
      piVar2 = (int *)(param_1 + -4 + (long)(iVar5 * 2 + param_3) * 4);
      iVar3 = *piVar1;
      iVar4 = *piVar2;
      *piVar1 = iVar4;
      *piVar2 = iVar4 + iVar3;
    }
  }
  return *(int *)(param_1 + (long)param_3 * 4);
}
