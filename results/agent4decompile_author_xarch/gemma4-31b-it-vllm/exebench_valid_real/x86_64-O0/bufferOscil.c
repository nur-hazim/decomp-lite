#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

void bufferOscil(float param_1, float *param_2, undefined8 param_3, int param_4)
{
  while ((float)param_4 < *param_2) {
    *param_2 = *param_2 - (float)param_4;
  }
  while (*param_2 < 0.0) {
    *param_2 = (float)param_4 + *param_2;
  }
  *param_2 = *param_2 + param_1;
  return;
}
