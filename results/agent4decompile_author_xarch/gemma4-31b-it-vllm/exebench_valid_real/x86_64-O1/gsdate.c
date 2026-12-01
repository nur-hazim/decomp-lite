#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void gsdate(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_2 < 3) {
    param_2 = param_2 + 9;
    param_3 = param_3 + 99;
  }
  else {
    param_3 = param_3 + 100;
    param_2 = param_2 + -3;
  }
  param_3 = param_3 * 0x5b5;
  iVar1 = param_3 + 3;
  if (-1 < param_3) {
    iVar1 = param_3;
  }
  param_1 = (iVar1 >> 2) + (param_2 * 0x99 + 2) / 5 + param_1;
  iVar1 = param_1 + -0x8e72;
  if (0x3b < iVar1) {
    iVar1 = param_1 + -0x8e73;
  }
  *param_4 = iVar1;
  return;
}
