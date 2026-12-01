#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void hsv2rgb(uint param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if ((int)param_1 < 0) {
    uVar2 = param_1 + 0xe10;
    if ((int)uVar2 < 0) {
      if ((~param_1 / 0xe10 & 1) == 0) goto LAB_00101140;
      while (uVar2 = param_1 + 0x1c20, (int)uVar2 < 0) {
LAB_00101140:
        param_1 = uVar2;
      }
    }
  }
  else {
    uVar2 = param_1;
    if (0xe0f < (int)param_1) {
      uVar2 = param_1 - 0xe10;
      if (0xe0f < (int)uVar2) {
        uVar3 = uVar2;
        if ((uVar2 / 0xe10 & 1) == 0) goto LAB_00101248;
        uVar2 = param_1 - 0x1c20;
        while (uVar3 = uVar2, 0xe0f < (int)uVar2) {
LAB_00101248:
          uVar2 = uVar3 - 0x1c20;
          if ((int)uVar2 < 0xe10) break;
          uVar2 = uVar3 - 0x3840;
        }
      }
    }
  }
  iVar5 = param_3;
  iVar4 = param_3;
  if (param_2 != 0) {
    iVar4 = ((0xff - param_2) * param_3) / 0xff;
    iVar1 = (int)((0x255a8 - (uVar2 % 600) * param_2) * param_3) / 0x255a8;
    iVar5 = (int)((0x255a8 - (600 - uVar2 % 600) * param_2) * param_3) / 0x255a8;
    switch(uVar2 / 600) {
    default:
      break;
    case 1:
      *param_4 = iVar1;
      *param_5 = param_3;
      *param_6 = iVar4;
      return;
    case 2:
      *param_4 = iVar4;
      *param_5 = param_3;
      *param_6 = iVar5;
      return;
    case 3:
      *param_4 = iVar4;
      *param_5 = iVar1;
      *param_6 = param_3;
      return;
    case 4:
      *param_4 = iVar5;
      *param_5 = iVar4;
      *param_6 = param_3;
      return;
    case 5:
      *param_4 = param_3;
      *param_5 = iVar4;
      *param_6 = iVar1;
      return;
    }
  }
  *param_4 = param_3;
  *param_5 = iVar5;
  *param_6 = iVar4;
  return;
}
