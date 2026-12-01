#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void Calc_Sum_Mean(double *param_1, double *param_2, double *param_3)
{
  double *pdVar1;
  double dVar2;
  double _DAT_00102000 = 100.0;
  
  *param_2 = 0.0;
  pdVar1 = param_1 + 100;
  dVar2 = 0.0;
  do {
    dVar2 = dVar2 + *param_1;
    param_1 = param_1 + 1;
    *param_2 = dVar2;
  } while (pdVar1 != param_1);
  *param_3 = dVar2 / _DAT_00102000;
  return;
}
