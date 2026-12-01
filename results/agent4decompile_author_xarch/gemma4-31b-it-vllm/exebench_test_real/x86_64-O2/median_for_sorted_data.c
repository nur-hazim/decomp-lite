#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double _DAT_00102000 = 0.5;

long median_for_sorted_data(long param_1, int param_2, double *param_3)
{
  int iVar1;
  double dVar2;
  double *data = (double *)param_1;
  
  dVar2 = 0.0;
  if (param_2 != 0) {
    iVar1 = (param_2 - 1) / 2;
    dVar2 = data[iVar1];
    if (iVar1 != param_2 / 2) {
      dVar2 = (dVar2 + data[param_2 / 2]) * _DAT_00102000;
    }
  }
  *param_3 = dVar2;
  return 0;
}
