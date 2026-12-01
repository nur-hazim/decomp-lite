#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong RotMx_t_Vector(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  
  iVar4 = *param_2 * *param_3;
  *param_1 = iVar4;
  if (param_4 < 1) {
    iVar4 = param_2[1] * param_3[1] + iVar4;
    *param_1 = iVar4;
    *param_1 = iVar4 + param_2[2] * param_3[2];
    iVar4 = param_2[3];
    iVar1 = *param_3;
    param_1[1] = iVar4 * iVar1;
    iVar4 = param_2[4] * param_3[1] + iVar4 * iVar1;
    param_1[1] = iVar4;
    param_1[1] = iVar4 + param_2[5] * param_3[2];
    iVar4 = param_2[6];
    iVar1 = *param_3;
    param_1[2] = iVar4 * iVar1;
    uVar2 = param_2[7] * param_3[1] + iVar4 * iVar1;
    uVar3 = (ulong)uVar2;
    param_1[2] = uVar2;
    iVar4 = param_2[8] * param_3[2] + uVar2;
  }
  else {
    iVar4 = iVar4 + param_2[1] * param_3[1];
    *param_1 = iVar4;
    iVar4 = (param_2[2] * param_3[2] + iVar4) % param_4;
    if (iVar4 < 0) {
      iVar4 = iVar4 + param_4;
    }
    *param_1 = iVar4;
    iVar4 = param_2[3];
    iVar1 = *param_3;
    param_1[1] = iVar4 * iVar1;
    iVar4 = param_2[4] * param_3[1] + iVar4 * iVar1;
    param_1[1] = iVar4;
    iVar4 = (param_2[5] * param_3[2] + iVar4) % param_4;
    if (iVar4 < 0) {
      iVar4 = iVar4 + param_4;
    }
    param_1[1] = iVar4;
    iVar4 = param_2[6];
    iVar1 = *param_3;
    param_1[2] = iVar4 * iVar1;
    iVar4 = param_2[7] * param_3[1] + iVar4 * iVar1;
    param_1[2] = iVar4;
    iVar4 = param_2[8] * param_3[2] + iVar4;
    uVar3 = (long)iVar4 / (long)param_4 & 0xffffffff;
    iVar4 = iVar4 % param_4;
    if (iVar4 < 0) {
      iVar4 = iVar4 + param_4;
    }
  }
  param_1[2] = iVar4;
  return uVar3;
}
