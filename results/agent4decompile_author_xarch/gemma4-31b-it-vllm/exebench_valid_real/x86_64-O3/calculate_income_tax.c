#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double DAT_00102000;
double DAT_00102008;
double DAT_00102010;
double DAT_00102018;
double DAT_00102020;

long long calculate_income_tax(double param_1, double *param_2, double *param_3)
{
  double dVar1;
  
  if (param_1 < 0.0) {
    return 1;
  }
  dVar1 = DAT_00102000;
  if ((DAT_00102018 < param_1) && (dVar1 = DAT_00102008, DAT_00102020 < param_1)) {
    param_1 = param_1 * DAT_00102010;
    *param_3 = DAT_00102010;
    *param_2 = param_1;
    return 0;
  }
  *param_3 = dVar1;
  *param_2 = param_1 * dVar1;
  return 0;
}
