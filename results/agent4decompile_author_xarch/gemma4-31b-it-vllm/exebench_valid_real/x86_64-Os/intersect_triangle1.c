#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

double _DAT_00102000 = 0.0;
double DAT_00102008 = 0.0;
double DAT_00102010 = 1.0;

uint64_t
intersect_triangle1(double *param_1, double *param_2, double *param_3, double *param_4, double *param_5,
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

  dVar4 = param_3[1];
  dVar13 = param_3[2];
  dVar11 = param_5[1] - dVar4;
  dVar10 = param_5[2] - dVar13;
  dVar12 = *param_3;
  dVar2 = *param_5 - dVar12;
  dVar9 = *param_4 - dVar12;
  dVar5 = param_4[1] - dVar4;
  dVar14 = param_4[2] - dVar13;
  dVar3 = dVar10 * param_2[1] - dVar11 * param_2[2];
  dVar7 = param_2[2] * dVar2 - dVar10 * *param_2;
  dVar6 = *param_2 * dVar11 - param_2[1] * dVar2;
  dVar8 = dVar9 * dVar3 + dVar5 * dVar7 + dVar14 * dVar6;
  if (dVar8 <= _DAT_00102000) {
    if (DAT_00102008 <= dVar8) {
      return 0;
    }
    dVar12 = *param_1 - dVar12;
    dVar4 = param_1[1] - dVar4;
    dVar13 = param_1[2] - dVar13;
    dVar3 = dVar3 * dVar12 + dVar7 * dVar4 + dVar6 * dVar13;
    *param_7 = dVar3;
    if (0.0 < dVar3) {
      return 0;
    }
    if (dVar3 < dVar8) {
      return 0;
    }
    dVar6 = dVar14 * dVar4 - dVar5 * dVar13;
    dVar13 = dVar13 * dVar9 - dVar14 * dVar12;
    dVar3 = dVar5 * dVar12 - dVar9 * dVar4;
    dVar4 = *param_2 * dVar6 + param_2[1] * dVar13 + param_2[2] * dVar3;
    *param_8 = dVar4;
    if (0.0 < dVar4) {
      return 0;
    }
    dVar4 = dVar4 + *param_7;
    bVar1 = dVar8 < dVar4;
  }
  else {
    dVar12 = *param_1 - dVar12;
    dVar13 = param_1[2] - dVar13;
    dVar4 = param_1[1] - dVar4;
    dVar3 = dVar3 * dVar12 + dVar7 * dVar4 + dVar6 * dVar13;
    *param_7 = dVar3;
    if (dVar3 < 0.0) {
      return 0;
    }
    if (dVar8 < dVar3) {
      return 0;
    }
    dVar6 = dVar14 * dVar4 - dVar5 * dVar13;
    dVar3 = dVar5 * dVar12 - dVar4 * dVar9;
    dVar13 = dVar13 * dVar9 - dVar14 * dVar12;
    dVar4 = *param_2 * dVar6 + param_2[1] * dVar13 + param_2[2] * dVar3;
    *param_8 = dVar4;
    if (dVar4 < 0.0) {
      return 0;
    }
    dVar4 = dVar4 + *param_7;
    bVar1 = dVar4 < dVar8;
  }
  if (!bVar1 && dVar4 != dVar8) {
    return 0;
  }
  dVar8 = DAT_00102010 / dVar8;
  *param_6 = (dVar2 * dVar6 + dVar11 * dVar13 + dVar10 * dVar3) * dVar8;
  *param_7 = *param_7 * dVar8;
  *param_8 = dVar8 * *param_8;
  return 1;
}
