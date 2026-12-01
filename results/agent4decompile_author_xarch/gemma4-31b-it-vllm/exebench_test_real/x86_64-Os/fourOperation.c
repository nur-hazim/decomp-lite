#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void fourOperation(double param_1,double param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6)

{
  *param_3 = param_1 + param_2;
  *param_4 = param_1 - param_2;
  *param_5 = param_1 * param_2;
  *param_6 = param_1 / param_2;
  return;
}
