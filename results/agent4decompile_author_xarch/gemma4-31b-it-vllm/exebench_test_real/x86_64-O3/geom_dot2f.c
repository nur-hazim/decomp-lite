#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float geom_dot2f(float *param_1,float *param_2)

{
  return *param_1 * *param_2 + param_1[1] * param_2[1];
}
