#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void mat_copy_vector_i3(int32_t *param_1, int32_t *param_2)
{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}
