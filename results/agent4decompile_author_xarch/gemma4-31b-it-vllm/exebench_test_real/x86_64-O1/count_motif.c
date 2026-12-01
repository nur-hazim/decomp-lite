#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void count_motif(long param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + (long)param_3 * 4);
  if (iVar2 < param_5) {
    lVar1 = (long)(param_3 + 1);
    iVar3 = 0;
    do {
      if (iVar2 < param_4) {
        param_3 = param_3 + 1;
      }
      else {
        iVar3 = iVar3 + 1;
      }
      if (param_2 < (int)lVar1) break;
      lVar1 = lVar1 + 1;
      iVar2 = *(int *)(param_1 + -4 + lVar1 * 4);
    } while (iVar2 < param_5);
  }
  else {
    iVar3 = 0;
  }
  *param_6 = iVar3;
  param_6[1] = param_3;
  return;
}
