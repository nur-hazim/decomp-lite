#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void pick(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  if (0x2ff < iVar1 + 1) {
    *param_1 = *param_1 + 1;
    *param_2 = 0;
  }
  if (0xb3 < *param_1) {
    *param_1 = 0;
  }
  return;
}
