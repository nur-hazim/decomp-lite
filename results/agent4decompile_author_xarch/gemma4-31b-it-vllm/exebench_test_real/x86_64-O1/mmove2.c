#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mmove2(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  iVar2 = iVar1 - param_3;
  if (iVar1 < param_3) {
    iVar2 = param_3 - iVar1;
  }
  iVar1 = *param_2;
  iVar3 = iVar1 - param_4;
  if (iVar1 < param_4) {
    iVar3 = param_4 - iVar1;
  }
  iVar1 = param_5 - param_3;
  if (param_5 < param_3) {
    iVar1 = param_3 - param_5;
  }
  if (param_6 < param_4) {
    iVar4 = param_4 - param_6;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    iVar3 = iVar3 + 1;
    if (iVar4 < iVar1) {
      iVar1 = -(((iVar1 + -1) / 2 + iVar4 * iVar3) / iVar1);
LAB_001011af:
      *param_2 = param_4 + iVar1;
      if (param_5 < param_3) {
        iVar3 = -iVar3;
      }
      *param_1 = iVar3 + param_3;
      return;
    }
  }
  else {
    iVar4 = param_6 - param_4;
    if (iVar1 == 0 && iVar4 == 0) {
      return;
    }
    if (iVar2 < iVar3) {
      iVar2 = iVar3;
    }
    iVar3 = iVar2 + 1;
    if (iVar4 < iVar1) {
      iVar1 = ((iVar1 + -1) / 2 + iVar4 * iVar3) / iVar1;
      goto LAB_001011af;
    }
  }
  iVar4 = ((iVar4 + -1) / 2 + iVar1 * iVar3) / iVar4;
  if (param_5 < param_3) {
    iVar4 = -iVar4;
  }
  *param_1 = iVar4 + param_3;
  if (param_6 < param_4) {
    iVar3 = -iVar3;
  }
  *param_2 = iVar3 + param_4;
  return;
}
