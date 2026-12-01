#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t clipmaxfloat(float param_1, float *param_2, long param_3)
{
  float *pfVar1;
  
  if (0 < param_3) {
    pfVar1 = param_2 + param_3;
    do {
      if (param_1 < *param_2) {
        *param_2 = param_1;
      }
      param_2 = param_2 + 1;
    } while (param_2 != pfVar1);
  }
  return 0;
}
