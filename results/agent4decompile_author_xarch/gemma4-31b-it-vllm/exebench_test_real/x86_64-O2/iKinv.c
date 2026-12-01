#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void iKinv(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2 + -1;
  *param_3 = iVar4;
  iVar2 = 1;
  iVar1 = param_2 + -2;
  if (param_1 < 1) {
    if (param_1 != 0) {
      iVar3 = 0;
      goto LAB_00101174;
    }
  }
  else {
    do {
      iVar4 = iVar1;
      param_1 = param_1 - iVar2;
      iVar3 = param_2 - iVar4;
      iVar2 = iVar3 * iVar3;
      iVar1 = iVar4 + -1;
    } while (iVar2 <= param_1);
    iVar3 = iVar3 + -1;
    *param_3 = iVar4;
    if (param_1 < iVar3 * iVar3) {
LAB_00101174:
      *param_4 = iVar4 + 1 + param_1 / iVar3;
      *param_5 = *param_3 + 1 + param_1 % ((param_2 - *param_3) + -1);
      return;
    }
    param_1 = param_1 - iVar3 * iVar3;
    if (param_1 < iVar3) {
      *param_5 = iVar4;
      *param_4 = param_1 + 1 + iVar4;
      return;
    }
    if (param_1 - iVar3 < iVar3) {
      *param_5 = (param_1 - iVar3) + 1 + iVar4;
      *param_4 = *param_3;
      return;
    }
  }
  *param_5 = iVar4;
  *param_4 = iVar4;
  return;
}
