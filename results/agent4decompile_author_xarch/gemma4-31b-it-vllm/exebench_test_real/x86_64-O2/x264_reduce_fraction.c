#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void x264_reduce_fraction(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  if ((iVar1 != 0) && (iVar2 != 0)) {
    lVar3 = (long)iVar1 % (long)iVar2;
    iVar4 = (int)lVar3;
    while (iVar4 != 0) {
      iVar5 = (int)lVar3;
      lVar3 = (long)iVar2 % (long)iVar5;
      iVar2 = iVar5;
      iVar4 = (int)lVar3;
    }
    *param_1 = iVar1 / iVar2;
    *param_2 = *param_2 / iVar2;
  }
  return;
}
