#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong RotMx_t_Vector(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_2 * *param_3;
  *param_1 = iVar1;
  if (0 < param_4) {
    iVar1 = param_2[1] * param_3[1] + iVar1;
    *param_1 = iVar1;
    iVar3 = (param_2[2] * param_3[2] + iVar1) % param_4;
    iVar1 = iVar3 + param_4;
    if (-1 < iVar3) {
      iVar1 = iVar3;
    }
    *param_1 = iVar1;
    iVar1 = param_2[3];
    iVar3 = *param_3;
    param_1[1] = iVar1 * iVar3;
    iVar1 = param_2[4] * param_3[1] + iVar1 * iVar3;
    param_1[1] = iVar1;
    iVar3 = (param_2[5] * param_3[2] + iVar1) % param_4;
    iVar1 = iVar3 + param_4;
    if (-1 < iVar3) {
      iVar1 = iVar3;
    }
    param_1[1] = iVar1;
    iVar1 = param_2[6];
    iVar3 = *param_3;
    param_1[2] = iVar1 * iVar3;
    iVar3 = param_2[7] * param_3[1] + iVar1 * iVar3;
    param_1[2] = iVar3;
    iVar3 = param_2[8] * param_3[2] + iVar3;
    iVar4 = iVar3 % param_4;
    iVar1 = param_4 + iVar4;
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    param_1[2] = iVar1;
    return (long)iVar3 / (long)param_4 & 0xffffffff;
  }
  iVar1 = iVar1 + param_2[1] * param_3[1];
  *param_1 = iVar1;
  *param_1 = iVar1 + param_2[2] * param_3[2];
  iVar1 = param_2[3];
  iVar3 = *param_3;
  param_1[1] = iVar1 * iVar3;
  iVar1 = param_2[4] * param_3[1] + iVar1 * iVar3;
  param_1[1] = iVar1;
  param_1[1] = iVar1 + param_2[5] * param_3[2];
  iVar1 = param_2[6];
  iVar3 = *param_3;
  param_1[2] = iVar1 * iVar3;
  uVar2 = param_2[7] * param_3[1] + iVar1 * iVar3;
  param_1[2] = uVar2;
  param_1[2] = param_2[8] * param_3[2] + uVar2;
  return (ulong)uVar2;
}
