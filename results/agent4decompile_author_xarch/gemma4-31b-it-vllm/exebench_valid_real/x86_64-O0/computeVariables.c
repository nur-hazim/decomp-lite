#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

extern double DAT_00102000;

void computeVariables(double param_1, undefined8 param_2, undefined8 param_3, double *param_4)
{
  *param_4 = param_1 + param_1;
  param_4[1] = DAT_00102000 * (*param_4);
  return;
}
