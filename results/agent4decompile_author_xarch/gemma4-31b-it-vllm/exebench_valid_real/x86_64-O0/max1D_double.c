#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <float.h>

void max1D_double(long param_1, int param_2, double *param_3)
{
  int local_c;
  
  *param_3 = 0.0;
  param_3[1] = -DBL_MAX;
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    if (param_3[1] < *(double *)(param_1 + (long)local_c * 8)) {
      param_3[1] = *(double *)((long)local_c * 8 + param_1);
      *param_3 = (double)local_c;
    }
  }
  return;
}
