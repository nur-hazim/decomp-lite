#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double DAT_00102008 = 0.0;
double _DAT_00102000 = 0.0;

void max1D_double(long param_1, int param_2, double *param_3)
{
  double dVar1;
  long lVar2;
  double dVar3;
  
  dVar3 = DAT_00102008;
  *param_3 = _DAT_00102000;
  param_3[1] = dVar3;
  if (0 < param_2) {
    lVar2 = 0;
    dVar3 = DAT_00102008;
    do {
      dVar1 = *(double *)(param_1 + lVar2 * 8);
      if (dVar3 < dVar1) {
        *param_3 = (double)(int)lVar2;
        param_3[1] = dVar1;
        dVar3 = dVar1;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != param_2);
  }
  return;
}
