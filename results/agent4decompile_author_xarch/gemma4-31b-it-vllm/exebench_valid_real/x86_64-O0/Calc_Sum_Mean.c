#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void Calc_Sum_Mean(long param_1, double *param_2, double *param_3)
{
  int local_c;
  double DAT_00102000 = 100.0;
  
  *param_2 = 0.0;
  for (local_c = 0; local_c < 100; local_c = local_c + 1) {
    *param_2 = *(double *)(param_1 + (long)local_c * 8) + *param_2;
  }
  *param_3 = *param_2 / DAT_00102000;
  return;
}
