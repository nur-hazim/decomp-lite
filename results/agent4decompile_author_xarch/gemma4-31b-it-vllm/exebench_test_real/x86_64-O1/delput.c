#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void delput(undefined4 param_1, long param_2, int *param_3)
{
  int iVar1;
  
  *(undefined4 *)(param_2 + (long)(*param_3) * 4) = param_1;
  iVar1 = *param_3 + 1;
  if (param_3[2] <= iVar1) {
    iVar1 = iVar1 - param_3[2];
  }
  *param_3 = iVar1;
  return;
}
