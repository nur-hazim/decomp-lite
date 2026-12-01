#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

void target_blinky(undefined4 *param_1, undefined4 *param_2)
{
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  return;
}
