#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SubtBigNbr(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  *param_3 = iVar1 - iVar2 & 0x7fffffff;
  param_3[1] = ((iVar1 - iVar2 >> 0x1f) + param_1[1]) - param_2[1] & 0x7fffffff;
  return;
}
