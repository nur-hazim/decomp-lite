#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float DAT_00102000;
float DAT_00102004;

float fadd_byAddress(float *param_1, float *param_2)
{
  *param_1 = DAT_00102000 + *param_1;
  *param_2 = DAT_00102004 + *param_2;
  return *param_2 + *param_1;
}
