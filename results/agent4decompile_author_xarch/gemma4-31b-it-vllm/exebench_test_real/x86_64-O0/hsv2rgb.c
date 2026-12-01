#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void hsv2rgb(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c;
  
  for (local_1c = param_1; local_1c < 0; local_1c = local_1c + 0xe10) {
  }
  for (; 0xe0f < local_1c; local_1c = local_1c + -0xe10) {
  }
  iVar1 = ((0xff - param_2) * param_3) / 0xff;
  iVar2 = ((0x255a8 - (local_1c % 600) * param_2) * param_3) / 0x255a8;
  iVar3 = ((0x255a8 - (600 - local_1c % 600) * param_2) * param_3) / 0x255a8;
  if (param_2 == 0) {
    *param_4 = param_3;
    *param_5 = *param_4;
    *param_6 = *param_4;
  }
  else {
    switch(local_1c / 600) {
    case 0:
      *param_4 = param_3;
      *param_5 = iVar3;
      *param_6 = iVar1;
      break;
    case 1:
      *param_4 = iVar2;
      *param_5 = param_3;
      *param_6 = iVar1;
      break;
    case 2:
      *param_4 = iVar1;
      *param_5 = param_3;
      *param_6 = iVar3;
      break;
    case 3:
      *param_4 = iVar1;
      *param_5 = iVar2;
      *param_6 = param_3;
      break;
    case 4:
      *param_4 = iVar3;
      *param_5 = iVar1;
      *param_6 = param_3;
      break;
    case 5:
      *param_4 = param_3;
      *param_5 = iVar1;
      *param_6 = iVar2;
    }
  }
  return;
}
