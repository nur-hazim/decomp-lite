#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void delput(uint32_t param_1, long param_2, int *param_3)
{
  *(uint32_t *)(param_2 + (long)*param_3 * 4) = param_1;
  *param_3 = *param_3 + 1;
  if (param_3[2] <= *param_3) {
    *param_3 = *param_3 - param_3[2];
  }
  return;
}
