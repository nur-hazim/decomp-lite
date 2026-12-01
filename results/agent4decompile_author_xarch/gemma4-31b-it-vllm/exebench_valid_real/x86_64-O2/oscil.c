#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint16_t undefined2;

float _DAT_00102000 = 0.0f;

undefined2 oscil(float param_1, long param_2, float *param_3)
{
  float fVar1;
  
  fVar1 = *param_3;
  param_1 = fVar1 + param_1;
  if (_DAT_00102000 <= param_1) {
    param_1 = param_1 - _DAT_00102000;
  }
  *param_3 = param_1;
  return *(undefined2 *)(param_2 + (long)(int)fVar1 * 2);
}
