#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void dot(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  *param_3 = 0.0;
  fVar1 = *param_2 * *param_1 + 0.0;
  *param_3 = fVar1;
  fVar1 = param_1[1] * param_2[1] + fVar1;
  *param_3 = fVar1;
  fVar1 = param_1[2] * param_2[2] + fVar1;
  *param_3 = fVar1;
  *param_3 = param_1[3] * param_2[3] + fVar1;
  return;
}
