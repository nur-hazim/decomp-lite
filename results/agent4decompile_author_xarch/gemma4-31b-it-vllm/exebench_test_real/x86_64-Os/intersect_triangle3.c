#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef long long undefined8;

double _DAT_00102000 = 0.0;
double DAT_00102010 = 0.0;
double DAT_00102008 = 1.0;

undefined8
intersect_triangle3(double *param_1, double *param_2, double *param_3, double *param_4, double *param_5,
            double *param_6, double *param_7, double *param_8)

{
  bool bVar1;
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
  double dVar15;
  
  dVar13 = param_3[1];
  dVar12 = param_3[2];
  dVar2 = *param_3;
  dVar7 = param_5[1] - dVar13;
  dVar8 = param_5[2] - dVar12;
  dVar6 = *param_5 - dVar2;
  dVar14 = *param_4 - dVar2;
  dVar4 = param_4[1] - dVar13;
  dVar15 = param_4[2] - dVar12;
  dVar9 = dVar8 * param_2[1] - dVar7 * param_2[2];
  dVar11 = param_2[2] * dVar6 - dVar8 * *param_2;
  dVar10 = *param_2 * dVar7 - param_2[1] * dVar6;
  dVar5 = dVar14 * dVar9 + dVar4 * dVar11 + dVar15 * dVar10;
  dVar2 = *param_1 - dVar2;
  dVar13 = param_1[1] - dVar13;
  dVar12 = param_1[2] - dVar12;
  dVar3 = dVar15 * dVar13 - dVar4 * dVar12;
  dVar15 = dVar14 * dVar12 - dVar15 * dVar2;
  dVar4 = dVar4 * dVar2 - dVar14 * dVar13;
  if (dVar5 <= _DAT_00102000) {
    if (DAT_00102010 <= dVar5) {
      return 0;
    }
    dVar13 = dVar2 * dVar9 + dVar11 * dVar13 + dVar10 * dVar12;
    *param_7 = dVar13;
    if (0.0 < dVar13) {
      return 0;
    }
    if (dVar13 < dVar5) {
      return 0;
    }
    dVar13 = *param_2 * dVar3 + param_2[1] * dVar15 + param_2[2] * dVar4;
    *param_8 = dVar13;
    if (0.0 < dVar13) {
      return 0;
    }
    dVar13 = dVar13 + *param_7;
    bVar1 = dVar5 < dVar13;
  }
  else {
    dVar13 = dVar2 * dVar9 + dVar13 * dVar11 + dVar12 * dVar10;
    *param_7 = dVar13;
    if (dVar13 < 0.0) {
      return 0;
    }
    if (dVar5 < dVar13) {
      return 0;
    }
    dVar13 = *param_2 * dVar3 + param_2[1] * dVar15 + param_2[2] * dVar4;
    *param_8 = dVar13;
    if (dVar13 < 0.0) {
      return 0;
    }
    dVar13 = dVar13 + *param_7;
    bVar1 = dVar13 < dVar5;
  }
  if (!bVar1 && dVar13 != dVar5) {
    return 0;
  }
  dVar5 = DAT_00102008 / dVar5;
  *param_6 = (dVar3 * dVar6 + dVar15 * dVar7 + dVar4 * dVar8) * dVar5;
  *param_7 = *param_7 * dVar5;
  *param_8 = dVar5 * *param_8;
  return 1;
}
