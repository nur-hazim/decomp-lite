#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

double DAT_00102000 = 0.0;
double DAT_00102008 = 0.0;
double DAT_00102010 = 0.0;

void MassRelease(double *param_1, double *param_2, double *param_3, double *param_4)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar5 = DAT_00102010;
  dVar4 = DAT_00102008;
  dVar3 = DAT_00102000;
  while( true ) {
    dVar1 = *param_1;
    dVar7 = *param_2;
    dVar2 = *param_4;
    if (dVar1 <= dVar3) {
      if (dVar1 <= dVar7) {
        dVar7 = dVar1;
      }
      *param_4 = dVar2 + dVar7;
      *param_1 = *param_1 - dVar7;
      *param_2 = 0.0;
      return;
    }
    dVar6 = dVar1 * dVar4;
    if (dVar7 < dVar6) break;
    *param_4 = dVar2 + dVar6;
    *param_1 = *param_1 - dVar6;
    *param_2 = *param_2 - dVar6;
    dVar7 = 0.0;
    if (dVar3 <= *param_1) {
      dVar7 = *param_1 - dVar3;
      if (dVar1 * dVar5 <= dVar7) {
        dVar7 = dVar1 * dVar5;
      }
    }
    *param_3 = *param_3 + dVar7;
    *param_1 = *param_1 - dVar7;
  }
  if (dVar1 <= dVar7) {
    dVar7 = dVar1;
  }
  *param_4 = dVar2 + dVar7;
  *param_1 = *param_1 - dVar7;
  return;
}
