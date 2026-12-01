#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void agrega(int *param_1, int *param_2, int param_3, long param_4)
{
  if (*param_1 != -1) {
    *(int *)(param_4 + (long)*param_2 * 4) = param_3;
    *param_2 = param_3;
    *(int *)(param_4 + (long)param_3 * 4) = 0xffffffff;
    return;
  }
  *param_1 = param_3;
  *param_2 = param_3;
  *(int *)(param_4 + (long)param_3 * 4) = 0xffffffff;
  return;
}
