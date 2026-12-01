#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void push(uint8_t param_1, long param_2, int *param_3)
{
  int iVar1;
  
  if (*param_3 < 100) {
    iVar1 = *param_3 + 1;
    *param_3 = iVar1;
    *(uint8_t *)(param_2 + iVar1) = param_1;
  }
  return;
}
