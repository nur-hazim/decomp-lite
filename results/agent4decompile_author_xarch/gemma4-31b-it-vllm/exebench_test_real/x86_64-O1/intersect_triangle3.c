#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef double undefined8;

double _DAT_00102000 = 0.0;
double DAT_00102008 = 0.0;
double DAT_00102010 = 1.0;

undefined8
intersect_triangle3(double *param_1, double *param_2, double *param_3, double *param_4, double *param_5,
            double *param_6, double *param_7, double *param_8)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar1 = *param_3;
  dVar3 = *param_4 - dVar1;
  dVar10 = param_3[1];
  dVar2 = param_4[1] - dVar10;
  dVar9 = param_3[2];
  dVar4 = param_4[2] - dVar9;
  dVar11 = *param_5 - dVar1;
  dVar13 = param_5[1] - dVar10;
  dVar12 = param_5[2] - dVar9;
  dVar8 = dVar12 * param_2[1] - dVar13 * param_2[2];
  dVar6 = param_2[2] * dVar11 - dVar12 * *param_2;
  dVar5 = *param_2 * dVar13 - param_2[1] * dVar11;
  dVar7 = dVar3 * dVar8 + dVar2 * dVar6 + dVar4 * dVar5;
  dVar1 = *param_1 - dVar1;
  dVar10 = param_1[1] - dVar10;
  dVar9 = param_1[2] - dVar9;
  dVar14 = dVar4 * dVar10 - dVar2 * dVar9;
  dVar4 = dVar3 * dVar9 - dVar4 * dVar1;
  dVar2 = dVar2 * dVar1 - dVar3 * dVar10;
  if (dVar7 <= _DAT_00102000) {
    if (DAT_00102008 <= dVar7) {
      return 0;
    }
    dVar1 = dVar8 * dVar1 + dVar6 * dVar10 + dVar5 * dVar9;
    *param_7 = dVar1;
    if (0.0 < dVar1) {
      return 0;
    }
    if (dVar1 < dVar7) {
      return 0;
    }
    dVar1 = dVar14 * *param_2 + dVar4 * param_2[1] + dVar2 * param_2[2];
    *param_8 = dVar1;
    if (0.0 < dVar1) {
      return 0;
    }
    if (dVar1 + *param_7 < dVar7) {
      return 0;
    }
  }
  else {
    dVar1 = dVar1 * dVar8 + dVar10 * dVar6 + dVar9 * dVar5;
    *param_7 = dVar1;
    if (dVar1 < 0.0) {
      return 0;
    }
    if (dVar7 < dVar1) {
      return 0;
    }
    dVar1 = dVar14 * *param_2 + dVar4 * param_2[1] + dVar2 * param_2[2];
    *param_8 = dVar1;
    if (dVar1 < 0.0) {
      return 0;
    }
    if (dVar7 < dVar1 + *param_7) {
      return 0;
    }
  }
  dVar7 = DAT_00102010 / dVar7;
  *param_6 = (dVar11 * dVar14 + dVar13 * dVar4 + dVar12 * dVar2) * dVar7;
  *param_7 = dVar7 * *param_7;
  *param_8 = dVar7 * *param_8;
  return 1;
}
