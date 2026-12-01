#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

double DAT_00102000 = 10000.0;
double DAT_00102008 = 0.10;
double DAT_00102010 = 50000.0;
double DAT_00102018 = 0.20;
double DAT_00102020 = 0.30;

uint64_t calculate_income_tax(double param_1, double *param_2, double *param_3)
{
  if ((param_1 < 0.0) || (DAT_00102000 < param_1)) {
    if ((param_1 <= DAT_00102000) || (DAT_00102010 < param_1)) {
      if (param_1 <= DAT_00102010) {
        return 1;
      }
      *param_3 = DAT_00102020;
    }
    else {
      *param_3 = DAT_00102018;
    }
  }
  else {
    *param_3 = DAT_00102008;
  }
  *param_2 = *param_3 * param_1;
  return 0;
}
