#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static const double DAT_00102000 = 0.5;

void sum_ave(int param_1, int param_2, int *param_3, double *param_4)
{
  *param_3 = param_1 + param_2;
  *param_4 = DAT_00102000 * (double)(param_2 + param_1);
  return;
}
