#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float reson(float param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = (param_2[3] * param_2[1] + *param_2 * param_1) - param_2[4] * param_2[2];
  param_2[4] = param_2[3];
  param_2[3] = fVar1;
  return fVar1;
}
