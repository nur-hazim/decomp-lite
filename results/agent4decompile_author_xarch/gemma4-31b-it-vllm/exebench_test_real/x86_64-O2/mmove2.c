#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mmove2(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar1 = iVar2 - param_3;
  if (iVar2 < param_3) {
    iVar1 = param_3 - iVar2;
  }
  iVar2 = *param_2;
  iVar3 = iVar2 - param_4;
  if (iVar2 < param_4) {
    iVar3 = param_4 - iVar2;
  }
  if (iVar1 < iVar3) {
    iVar1 = iVar3;
  }
  iVar1 = iVar1 + 1;
  if (param_5 < param_3) {
    iVar2 = param_3 - param_5;
    if (param_6 < param_4) goto LAB_00101147;
    iVar3 = param_6 - param_4;
    if (iVar3 < iVar2) goto LAB_001011a9;
    iVar3 = ((iVar3 + -1 >> 1) + iVar2 * iVar1) / iVar3;
  }
  else {
    iVar2 = param_5 - param_3;
    if (param_4 <= param_6) {
      iVar3 = param_6 - param_4;
      if (iVar2 == 0 && iVar3 == 0) {
        return;
      }
      if (iVar2 <= iVar3) {
        iVar3 = ((iVar3 + -1) / 2 + iVar2 * iVar1) / iVar3;
        goto LAB_00101168;
      }
LAB_001011a9:
      iVar2 = ((iVar2 + -1 >> 1) + iVar3 * iVar1) / iVar2;
      goto LAB_001011d1;
    }
LAB_00101147:
    iVar3 = param_4 - param_6;
    if (iVar3 < iVar2) {
      iVar2 = -(((iVar2 + -1 >> 1) + iVar3 * iVar1) / iVar2);
LAB_001011d1:
      *param_2 = param_4 + iVar2;
      if (param_5 < param_3) {
        iVar1 = -iVar1;
      }
      *param_1 = iVar1 + param_3;
      return;
    }
    iVar3 = ((iVar3 + -1 >> 1) + iVar2 * iVar1) / iVar3;
    if (param_3 <= param_5) goto LAB_00101168;
  }
  iVar3 = -iVar3;
LAB_00101168:
  *param_1 = param_3 + iVar3;
  if (param_6 < param_4) {
    iVar1 = -iVar1;
  }
  *param_2 = iVar1 + param_4;
  return;
}
