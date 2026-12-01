#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void count_motif(long param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  
  uVar2 = (ulong)param_3;
  iVar1 = *(int *)(param_1 + uVar2 * 4);
  iVar4 = 0;
  lVar3 = (long)(param_3 + 1);
  while (iVar1 < param_5) {
    if (iVar1 < param_4) {
      uVar2 = (ulong)((int)uVar2 + 1);
    }
    else {
      iVar4 = iVar4 + 1;
    }
    iVar1 = param_5 + 1;
    if ((int)lVar3 <= param_2) {
      iVar1 = *(int *)(param_1 + lVar3 * 4);
    }
    lVar3 = lVar3 + 1;
  }
  *param_6 = iVar4;
  param_6[1] = (int)uVar2;
  return;
}
