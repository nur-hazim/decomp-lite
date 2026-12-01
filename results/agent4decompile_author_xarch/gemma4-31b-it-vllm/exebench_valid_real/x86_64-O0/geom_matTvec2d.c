#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void geom_matTvec2d(double *param_1,double *param_2,double *param_3)

{
  *param_3 = param_2[1] * param_1[1] + *param_1 * *param_2;
  param_3[1] = param_2[1] * param_1[3] + param_1[2] * *param_2;
  return;
}
