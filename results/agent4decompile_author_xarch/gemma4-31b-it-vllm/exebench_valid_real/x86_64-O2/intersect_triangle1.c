#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef double undefined8;

double intersect_triangle1(double *param_1, double *param_2, double *param_3, double *param_4, double *param_5,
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
  
  const double _DAT_00102000 = 0.0;
  const double DAT_00102008 = 0.0;
  const double DAT_00102010 = 1.0;

  dVar12 = param_3[1];
  dVar6 = param_3[2];
  dVar8 = param_5[1] - dVar12;
  dVar7 = param_5[2] - dVar6;
  dVar13 = *param_3;
  dVar5 = *param_5 - dVar13;
  dVar10 = *param_4 - dVar13;
  dVar11 = param_4[1] - dVar12;
  dVar9 = param_4[2] - dVar6;
  dVar1 = dVar7 * param_2[1] - dVar8 * param_2[2];
  dVar3 = param_2[2] * dVar5 - dVar7 * *param_2;
  dVar2 = *param_2 * dVar8 - param_2[1] * dVar5;
  dVar4 = dVar10 * dVar1 + dVar11 * dVar3 + dVar9 * dVar2;
  
  if (dVar4 <= _DAT_00102000) {
    if (dVar4 < DAT_00102008) {
      dVar13 = *param_1 - dVar13;
      dVar12 = param_1[1] - dVar12;
      dVar6 = param_1[2] - dVar6;
      dVar1 = dVar1 * dVar13 + dVar3 * dVar12 + dVar2 * dVar6;
      *param_7 = dVar1;
      if ((dVar1 <= 0.0) && (dVar4 <= dVar1)) {
        dVar2 = dVar6 * dVar10 - dVar9 * dVar13;
        dVar1 = dVar9 * dVar12 - dVar11 * dVar6;
        dVar6 = dVar13 * dVar11 - dVar10 * dVar12;
        dVar12 = *param_2 * dVar1 + param_2[1] * dVar2 + param_2[2] * dVar6;
        *param_8 = dVar12;
        if ((dVar12 <= 0.0) && (dVar4 <= dVar12 + *param_7)) {
          goto LAB_001012a0;
        }
      }
    }
  }
  else {
    dVar13 = *param_1 - dVar13;
    dVar12 = param_1[1] - dVar12;
    dVar6 = param_1[2] - dVar6;
    dVar1 = dVar1 * dVar13 + dVar3 * dVar12 + dVar2 * dVar6;
    *param_7 = dVar1;
    if ((0.0 <= dVar1) && (dVar1 <= dVar4)) {
      dVar1 = dVar9 * dVar12 - dVar11 * dVar6;
      dVar2 = dVar6 * dVar10 - dVar9 * dVar13;
      dVar6 = dVar13 * dVar11 - dVar12 * dVar10;
      dVar12 = *param_2 * dVar1 + param_2[1] * dVar2 + param_2[2] * dVar6;
      *param_8 = dVar12;
      if ((0.0 <= dVar12) && (dVar12 + *param_7 <= dVar4)) {
LAB_001012a0:
        dVar4 = DAT_00102010 / dVar4;
        *param_6 = (dVar5 * dVar1 + dVar8 * dVar2 + dVar7 * dVar6) * dVar4;
        *param_7 = *param_7 * dVar4;
        *param_8 = dVar4 * *param_8;
        return 1.0;
      }
    }
  }
  return 0.0;
}
