#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double _DAT_00102000 = 0.5;

void sum_ave(int param_1, int param_2, int *param_3, double *param_4)
{
  double dVar1;
  
  dVar1 = (double)(param_1 + param_2) * _DAT_00102000;
  *param_3 = param_1 + param_2;
  *param_4 = dVar1;
  return;
}
