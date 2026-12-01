#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mmove2(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 < param_3) {
    iVar1 = param_3 - *param_1;
  }
  else {
    iVar1 = *param_1 - param_3;
  }
  if (*param_2 < param_4) {
    iVar2 = param_4 - *param_2;
  }
  else {
    iVar2 = *param_2 - param_4;
  }
  if (iVar1 <= iVar2) {
    iVar1 = iVar2;
  }
  iVar1 = iVar1 + 1;
  if (param_5 < param_3) {
    iVar2 = param_3 - param_5;
  }
  else {
    iVar2 = param_5 - param_3;
  }
  if (param_6 < param_4) {
    iVar3 = param_4 - param_6;
  }
  else {
    iVar3 = param_6 - param_4;
  }
  if ((iVar2 != 0) || (iVar3 != 0)) {
    if (iVar3 < iVar2) {
      iVar2 = ((iVar2 + -1) / 2 + iVar1 * iVar3) / iVar2;
      if (param_6 < param_4) {
        iVar2 = -iVar2;
      }
      *param_2 = param_4 + iVar2;
      if (param_5 < param_3) {
        iVar1 = -iVar1;
      }
      *param_1 = param_3 + iVar1;
    }
    else {
      iVar3 = ((iVar3 + -1) / 2 + iVar1 * iVar2) / iVar3;
      if (param_5 < param_3) {
        iVar3 = -iVar3;
      }
      *param_1 = param_3 + iVar3;
      if (param_6 < param_4) {
        iVar1 = -iVar1;
      }
      *param_2 = param_4 + iVar1;
    }
  }
  return;
}
