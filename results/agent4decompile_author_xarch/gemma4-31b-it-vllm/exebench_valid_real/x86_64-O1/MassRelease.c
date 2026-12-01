#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double DAT_00102000 = 0.0;
double _DAT_00102008 = 0.0;
double _DAT_00102010 = 0.0;

void MassRelease(double *param_1, double *param_2, double *param_3, double *param_4)
{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = *param_1;
  if (dVar1 <= DAT_00102000) {
    dVar3 = *param_2;
    if (dVar1 <= *param_2) {
      dVar3 = dVar1;
    }
    *param_4 = dVar3 + *param_4;
    *param_1 = *param_1 - dVar3;
    *param_2 = 0.0;
    return;
  }
  dVar2 = dVar1 * _DAT_00102008;
  dVar3 = *param_2;
  if (dVar2 <= dVar3) {
    *param_4 = dVar2 + *param_4;
    *param_1 = *param_1 - dVar2;
    *param_2 = *param_2 - dVar2;
    dVar3 = 0.0;
    if (DAT_00102000 <= *param_1) {
      dVar3 = *param_1 - DAT_00102000;
      if (dVar1 * _DAT_00102010 <= dVar3) {
        dVar3 = dVar1 * _DAT_00102010;
      }
    }
    *param_3 = dVar3 + *param_3;
    *param_1 = *param_1 - dVar3;
    MassRelease(param_1, param_2, param_3, param_4);
    return;
  }
  if (dVar1 <= dVar3) {
    dVar3 = dVar1;
  }
  *param_4 = dVar3 + *param_4;
  *param_1 = *param_1 - dVar3;
  return;
}
