#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float DAT_00102000;
float DAT_00102004;

float fadd_byAddress(float *param_1, float *param_2)
{
  float fVar1;
  
  *param_1 = DAT_00102000 + *param_1;
  fVar1 = DAT_00102004 + *param_2;
  *param_2 = fVar1;
  return fVar1 + *param_1;
}
