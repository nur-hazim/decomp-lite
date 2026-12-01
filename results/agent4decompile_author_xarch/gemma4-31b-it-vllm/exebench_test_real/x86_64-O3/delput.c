#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void delput(uint32_t param_1, long param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_3;
  iVar1 = param_3[2];
  *(uint32_t *)(param_2 + (long)iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  if (iVar1 <= iVar2) {
    iVar2 = iVar2 - iVar1;
  }
  *param_3 = iVar2;
  return;
}
