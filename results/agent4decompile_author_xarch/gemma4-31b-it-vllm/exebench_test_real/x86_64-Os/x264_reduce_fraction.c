#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void x264_reduce_fraction(int *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  iVar4 = *param_2;
  if ((iVar1 != 0) && (iVar4 != 0)) {
    lVar2 = (long)iVar1 % (long)iVar4;
    while (iVar3 = (int)lVar2, iVar3 != 0) {
      lVar2 = (long)iVar4 % (long)iVar3;
      iVar4 = iVar3;
    }
    *param_1 = iVar1 / iVar4;
    *param_2 = *param_2 / iVar4;
  }
  return;
}
