#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int binSearch(long param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  param_2 = param_2 + -1;
  iVar3 = param_2 - (param_2 >> 0x1f);
  if (-1 < param_2) {
    iVar4 = *param_4;
    iVar5 = 0;
    do {
      iVar3 = iVar3 >> 1;
      iVar4 = iVar4 + 1;
      *param_4 = iVar4;
      iVar1 = *(int *)(param_1 + (long)iVar3 * 4);
      iVar2 = iVar1 - param_3;
      if (iVar1 == param_3) {
        return iVar3;
      }
      while (SBORROW4(iVar1,param_3) != iVar2 < 0) {
        iVar5 = iVar3 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = (iVar5 + param_2) / 2;
        if (param_2 < iVar5) {
          return -1;
        }
        *param_4 = iVar4;
        iVar1 = *(int *)(param_1 + (long)iVar3 * 4);
        iVar2 = iVar1 - param_3;
        if (iVar2 == 0) {
          return iVar3;
        }
      }
      param_2 = iVar3 + -1;
      iVar3 = (param_2 + iVar5) - (param_2 + iVar5 >> 0x1f);
    } while (iVar5 <= param_2);
  }
  return -1;
}
