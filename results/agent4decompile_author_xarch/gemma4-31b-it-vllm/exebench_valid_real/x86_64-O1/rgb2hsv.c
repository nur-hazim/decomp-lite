#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void rgb2hsv(int param_1,int param_2,int param_3,uint *param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  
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
  if (iVar4 == iVar5) {
    uVar2 = 0;
  }
  else {
    if ((param_2 < param_3) || (iVar4 != param_1)) {
      if ((param_3 <= param_2) || (iVar4 != param_1)) {
        if (param_2 < iVar1) {
          uVar3 = (ulong)(uint)(((((param_1 - param_2) * 0x3c) / (iVar4 - iVar5)) * 5 + 0x4b0) * 2);
        }
        else {
          uVar3 = (ulong)(uint)(((((param_3 - param_1) * 0x3c) / (param_2 - iVar5)) * 5 + 600) * 2);
        }
      }
      else {
        uVar3 = (ulong)(uint)(((((param_2 - param_3) * 0x3c) / (iVar4 - iVar5)) * 5 + 0x708) * 2);
      }
    }
    else {
      uVar3 = (long)((param_2 - param_3) * 600) / (long)(iVar4 - iVar5) & 0xffffffff;
    }
    *param_4 = (uint)uVar3;
    if (-1 < (int)(uint)uVar3) {
      uVar2 = *param_4;
      if (0xe0f < (int)uVar2) {
        do {
          uVar2 = uVar2 - 0xe10;
        } while (0xe0f < (int)uVar2);
        *param_4 = uVar2;
      }
      goto LAB_001011e5;
    }
    do {
      uVar2 = (int)uVar3 + 0xe10;
      uVar3 = (ulong)uVar2;
    } while ((int)uVar2 < 0);
  }
  *param_4 = uVar2;
LAB_001011e5:
  *param_5 = ((iVar4 - iVar5) * 0xff) / iVar4;
  *param_6 = iVar4;
  return;
}
