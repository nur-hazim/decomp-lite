#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double DAT_00102000 = 2.0;

int median_for_sorted_data(long param_1, int param_2, double *param_3)
{
  int iVar1;
  double *data = (double *)param_1;
  
  iVar1 = (param_2 - 1) / 2;
  if (param_2 == 0) {
    *param_3 = 0.0;
  }
  else if (iVar1 == param_2 / 2) {
    *param_3 = data[iVar1];
  }
  else {
    *param_3 = (data[param_2 / 2] + data[iVar1]) / DAT_00102000;
  }
  return 0;
}
