#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void ScrivereElemento(undefined4 param_1, long param_2, int param_3, int param_4)
{
  *(undefined4 *)(param_2 + (long)((int)*(float *)(param_2 + 4) * param_3 + param_4) * 4) = param_1;
  return;
}
