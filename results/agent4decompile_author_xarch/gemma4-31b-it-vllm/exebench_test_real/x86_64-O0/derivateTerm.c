#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static double DAT_00102000 = 1.0;

void derivateTerm(double param_1, double param_2, double *param_3, double *param_4)
{
  *param_3 = param_1 * param_2;
  *param_4 = param_2 - DAT_00102000;
  return;
}
