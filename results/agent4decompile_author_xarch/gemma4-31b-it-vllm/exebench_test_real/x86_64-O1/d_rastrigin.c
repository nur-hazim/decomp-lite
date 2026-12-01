#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void d_rastrigin(uint32_t *param_1)
{
  *param_1 = 0xc0000000;
  param_1[1] = 0x40000000;
  return;
}
