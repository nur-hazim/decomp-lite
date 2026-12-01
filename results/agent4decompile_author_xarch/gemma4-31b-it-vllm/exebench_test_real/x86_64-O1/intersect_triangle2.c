#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef double undefined8;

static const double _DAT_00102000 = 0.0;
static const double DAT_00102008 = 0.0;
static const double DAT_00102010 = 1.0;

undefined8
intersect_triangle2(double *param_1, double *param_2, double *param_3, double *param_4, double *param_5,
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

  dVar13 = *param_3;
  dVar10 = *param_4 - dVar13;
  dVar3 = param_3[1];
  dVar6 = param_4[1] - dVar3;
  dVar2 = param_3[2];
  dVar9 = param_4[2] - dVar2;
  dVar5 = *param_5 - dVar13;
  dVar8 = param_5[1] - dVar3;
  dVar7 = param_5[2] - dVar2;
  dVar1 = dVar7 * param_2[1] - dVar8 * param_2[2];
  dVar11 = param_2[2] * dVar5 - dVar7 * *param_2;
  dVar4 = *param_2 * dVar8 - param_2[1] * dVar5;
  dVar12 = dVar10 * dVar1 + dVar6 * dVar11 + dVar9 * dVar4;
  dVar13 = *param_1 - dVar13;
  dVar3 = param_1[1] - dVar3;
  dVar2 = param_1[2] - dVar2;
  if (dVar12 <= _DAT_00102000) {
    if (DAT_00102008 <= dVar12) {
      return 0;
    }
    dVar1 = dVar1 * dVar13 + dVar11 * dVar3 + dVar4 * dVar2;
    *param_7 = dVar1;
    if (0.0 < dVar1) {
      return 0;
    }
    if (dVar1 < dVar12) {
      return 0;
    }
    dVar1 = dVar9 * dVar3 - dVar6 * dVar2;
    dVar2 = dVar2 * dVar10 - dVar9 * dVar13;
    dVar3 = dVar6 * dVar13 - dVar10 * dVar3;
    dVar13 = dVar1 * *param_2 + dVar2 * param_2[1] + dVar3 * param_2[2];
    *param_8 = dVar13;
    if (0.0 < dVar13) {
      return 0;
    }
    if (dVar13 + *param_7 < dVar12) {
      return 0;
    }
  }
  else {
    dVar1 = dVar1 * dVar13 + dVar11 * dVar3 + dVar4 * dVar2;
    *param_7 = dVar1;
    if (dVar1 < 0.0) {
      return 0;
    }
    if (dVar12 < dVar1) {
      return 0;
    }
    dVar1 = dVar9 * dVar3 - dVar6 * dVar2;
    dVar2 = dVar2 * dVar10 - dVar9 * dVar13;
    dVar3 = dVar6 * dVar13 - dVar3 * dVar10;
    dVar13 = dVar1 * *param_2 + dVar2 * param_2[1] + dVar3 * param_2[2];
    *param_8 = dVar13;
    if (dVar13 < 0.0) {
      return 0;
    }
    if (dVar12 < dVar13 + *param_7) {
      return 0;
    }
  }
  dVar12 = DAT_00102010 / dVar12;
  *param_6 = (dVar5 * dVar1 + dVar8 * dVar2 + dVar7 * dVar3) * dVar12;
  *param_7 = dVar12 * *param_7;
  *param_8 = dVar12 * *param_8;
  return 1;
}
