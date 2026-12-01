#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef int32_t undefined4;

bool adicionaElemento(long param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  
  iVar1 = *param_3;
  if (iVar1 < 0x14) {
    *(undefined4 *)(param_1 - 4 + (long)param_3[1] * 4) = param_2;
  }
  return iVar1 < 0x14;
}
