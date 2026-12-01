#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void findmaxmin(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  *param_2 = -1;
  *param_3 = 10;
  for (; param_1 != 0; param_1 = param_1 / 10) {
    iVar1 = param_1 % 10;
    if (*param_2 < iVar1) {
      *param_2 = iVar1;
    }
    if (iVar1 < *param_3) {
      *param_3 = iVar1;
    }
  }
  return;
}
