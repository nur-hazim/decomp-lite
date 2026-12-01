#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void AddBigNbr(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  *param_3 = iVar1 + iVar2 & 0x7fffffff;
  param_3[1] = (param_2[1] + param_1[1]) - (iVar1 + iVar2 >> 0x1f) & 0x7fffffff;
  return;
}
