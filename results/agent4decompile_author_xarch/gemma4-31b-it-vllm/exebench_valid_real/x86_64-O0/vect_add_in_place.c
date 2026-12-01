#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double * vect_add_in_place(double *param_1,double *param_2)

{
  *param_1 = *param_2 + *param_1;
  param_1[1] = param_2[1] + param_1[1];
  param_1[2] = param_2[2] + param_1[2];
  return param_1;
}
