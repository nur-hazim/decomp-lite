#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void lib3ds_vector_max(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  if (*param_1 <= fVar1 && fVar1 != *param_1) {
    *param_1 = fVar1;
  }
  fVar1 = param_2[1];
  if (param_1[1] <= fVar1 && fVar1 != param_1[1]) {
    param_1[1] = fVar1;
  }
  fVar1 = param_2[2];
  if (param_1[2] <= fVar1 && fVar1 != param_1[2]) {
    param_1[2] = fVar1;
  }
  return;
}
