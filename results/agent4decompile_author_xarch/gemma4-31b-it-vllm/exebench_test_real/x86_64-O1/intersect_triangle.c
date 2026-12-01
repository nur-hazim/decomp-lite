#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

double _DAT_00102000 = 0.0;
double DAT_00102008 = 0.0;
double DAT_00102010 = 1.0;

undefined8
intersect_triangle(double *param_1, double *param_2, double *param_3, double *param_4, double *param_5,
                   double *param_6, double *param_7, double *param_8)
{
  undefined8 uVar1 = 0;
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

  dVar13 = *param_3;
  dVar10 = *param_4 - dVar13;
  dVar12 = param_3[1];
  dVar5 = param_4[1] - dVar12;
  dVar7 = param_3[2];
  dVar11 = param_4[2] - dVar7;
  dVar4 = *param_5 - dVar13;
  dVar9 = param_5[1] - dVar12;
  dVar8 = param_5[2] - dVar7;
  dVar3 = dVar8 * param_2[1] - dVar9 * param_2[2];
  dVar14 = param_2[2] * dVar4 - dVar8 * *param_2;
  dVar2 = *param_2 * dVar9 - param_2[1] * dVar4;
  dVar6 = dVar10 * dVar3 + dVar5 * dVar14 + dVar11 * dVar2;

  if ((dVar6 <= _DAT_00102000) || (DAT_00102008 <= dVar6)) {
    dVar6 = DAT_00102010 / dVar6;
    dVar13 = *param_1 - dVar13;
    dVar12 = param_1[1] - dVar12;
    dVar7 = param_1[2] - dVar7;
    dVar2 = (dVar2 * dVar7 + dVar3 * dVar13 + dVar14 * dVar12) * dVar6;
    *param_7 = dVar2;
    uVar1 = 0;
    if ((0.0 <= dVar2) && (dVar2 <= DAT_00102010)) {
      dVar2 = dVar11 * dVar12 - dVar5 * dVar7;
      dVar7 = dVar7 * dVar10 - dVar11 * dVar13;
      dVar12 = dVar5 * dVar13 - dVar10 * dVar12;
      dVar13 = (dVar2 * *param_2 + dVar7 * param_2[1] + dVar12 * param_2[2]) * dVar6;
      *param_8 = dVar13;
      if ((0.0 <= dVar13) && (dVar13 + *param_7 <= DAT_00102010)) {
        *param_6 = (dVar4 * dVar2 + dVar9 * dVar7 + dVar8 * dVar12) * dVar6;
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}
