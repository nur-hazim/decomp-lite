#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

void d_drop_wave(undefined4 *param_1)
{
  *param_1 = 0xc0000000;
  param_1[1] = 0x40000000;
  return;
}
