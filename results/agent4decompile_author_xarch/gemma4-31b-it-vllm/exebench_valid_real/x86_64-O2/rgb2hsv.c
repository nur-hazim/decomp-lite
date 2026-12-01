#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void rgb2hsv(int param_1,int param_2,int param_3,uint *param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = param_3;
  if (param_3 <= param_1) {
    iVar1 = param_1;
  }
  iVar4 = param_2;
  if (param_2 <= iVar1) {
    iVar4 = iVar1;
  }
  if (iVar4 == 0) {
    *param_6 = 0;
    *param_4 = 0;
    *param_5 = 0;
    return;
  }
  iVar5 = param_3;
  if (param_1 <= param_3) {
    iVar5 = param_1;
  }
  if (param_2 < iVar5) {
    iVar5 = param_2;
  }
  iVar6 = iVar4 - iVar5;
  if (iVar4 == iVar5) {
    *param_4 = 0;
    goto LAB_00101199;
  }
  if (param_2 < param_3) {
LAB_001011d8:
    if (iVar4 != param_1) {
LAB_001011fc:
      if (param_2 < iVar1) {
        uVar2 = ((((param_1 - param_2) * 0x3c) / iVar6) * 5 + 0x4b0) * 2;
      }
      else {
        uVar2 = ((((param_3 - param_1) * 0x3c) / (param_2 - iVar5)) * 5 + 600) * 2;
      }
    }
    else {
      uVar2 = ((((param_2 - param_3) * 0x3c) / iVar6) * 5 + 0x708) * 2;
    }
  }
  else {
    if (iVar4 != param_1) {
      if (param_2 < param_3) goto LAB_001011d8;
      goto LAB_001011fc;
    }
    uVar2 = ((param_2 - param_3) * 600) / iVar6;
  }
  if ((int)uVar2 < 0) {
    uVar3 = uVar2 + 0xe10;
    if ((int)uVar3 < 0) {
      if ((~uVar2 / 0xe10 & 1) == 0) goto LAB_00101190;
      while (uVar3 = uVar2 + 0x1c20, (int)uVar3 < 0) {
LAB_00101190:
        uVar2 = uVar3;
      }
    }
  }
  else {
    uVar3 = uVar2;
    if (0xe0f < (int)uVar2) {
      uVar3 = uVar2 - 0xe10;
      if (0xe0f < (int)uVar3) {
        if ((uVar3 / 0xe10 & 1) == 0) goto LAB_00101278;
        while (uVar3 = uVar2 - 0x1c20, 0xe0f < (int)uVar3) {
LAB_00101278:
          uVar2 = uVar3;
        }
      }
    }
  }
  *param_4 = uVar3;
LAB_00101199:
  *param_5 = (iVar6 * 0xff) / iVar4;
  *param_6 = iVar4;
  return;
}
