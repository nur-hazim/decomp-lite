#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void sortVrtx(int *param_1)

{
  int iVar1;
  int iVar2;
  
LAB_0010114a:
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 < iVar1) goto code_r0x00101153;
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  if (iVar1 <= iVar2) {
    return;
  }
  goto LAB_00101145;
code_r0x00101153:
  param_1[1] = iVar1;
  *param_1 = iVar2;
  iVar2 = param_1[2];
  if (iVar2 < iVar1) {
LAB_00101145:
    param_1[2] = iVar1;
    param_1[1] = iVar2;
  }
  goto LAB_0010114a;
}
