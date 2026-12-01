#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void delput(uint32_t param_1, long param_2, int *param_3)
{
  int iVar1;
  
  iVar1 = *param_3;
  *(uint32_t *)(param_2 + (long)iVar1 * 4) = param_1;
  iVar1 = iVar1 + 1;
  *param_3 = iVar1;
  if (param_3[2] <= iVar1) {
    *param_3 = iVar1 - param_3[2];
  }
  return;
}
