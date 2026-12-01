#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void clear_buffer(uint32_t *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}
