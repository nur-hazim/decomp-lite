#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void hsv2rgb(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 < 0) {
    do {
      param_1 = param_1 + 0xe10;
    } while (param_1 < 0);
  }
  else {
    for (; 0xe0f < param_1; param_1 = param_1 + -0xe10) {
    }
  }
  if (param_2 == 0) {
    *param_4 = param_3;
    *param_5 = param_3;
    *param_6 = param_3;
    return;
  }
  iVar1 = param_1 >> 0x1f;
  iVar5 = param_1 / 600 + iVar1;
  param_1 = param_1 + (iVar5 - iVar1) * -600;
  iVar2 = ((0xff - param_2) * param_3) / 0xff;
  iVar3 = ((0x255a8 - param_1 * param_2) * param_3) / 0x255a8;
  iVar4 = ((0x255a8 - param_2 * (600 - param_1)) * param_3) / 0x255a8;
  switch(iVar5 - iVar1) {
  case 0:
    *param_4 = param_3;
    *param_5 = iVar4;
    *param_6 = iVar2;
    break;
  case 1:
    *param_4 = iVar3;
    *param_5 = param_3;
    *param_6 = iVar2;
    break;
  case 2:
    *param_4 = iVar2;
    *param_5 = param_3;
    *param_6 = iVar4;
    break;
  case 3:
    *param_4 = iVar2;
    *param_5 = iVar3;
    *param_6 = param_3;
    break;
  case 4:
    *param_4 = iVar4;
    *param_5 = iVar2;
    *param_6 = param_3;
    break;
  case 5:
    *param_4 = param_3;
    *param_5 = iVar2;
    *param_6 = iVar3;
  }
  return;
}
