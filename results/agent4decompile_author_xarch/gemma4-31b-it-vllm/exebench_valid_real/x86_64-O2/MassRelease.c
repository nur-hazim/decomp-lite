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
  
  dVar3 = DAT_00102010;
  dVar2 = DAT_00102008;
  dVar1 = DAT_00102000;
  dVar4 = *param_1;
  while( true ) {
    if (dVar4 <= dVar1) {
      dVar1 = *param_2;
      if (dVar4 <= *param_2) {
        dVar1 = dVar4;
      }
      *param_4 = dVar1 + *param_4;
      *param_1 = *param_1 - dVar1;
      *param_2 = 0.0;
      return;
    }
    dVar5 = *param_2;
    dVar6 = dVar4 * dVar2;
    if (dVar5 < dVar6) break;
    *param_4 = *param_4 + dVar6;
    *param_1 = *param_1 - dVar6;
    *param_2 = *param_2 - dVar6;
    dVar5 = 0.0;
    if (dVar1 <= *param_1) {
      dVar5 = *param_1 - dVar1;
      if (dVar4 * dVar3 <= dVar5) {
        dVar5 = dVar4 * dVar3;
      }
    }
    *param_3 = *param_3 + dVar5;
    dVar4 = *param_1 - dVar5;
    *param_1 = dVar4;
  }
  if (dVar4 <= dVar5) {
    dVar5 = dVar4;
  }
  *param_4 = *param_4 + dVar5;
  *param_1 = *param_1 - dVar5;
  return;
}
