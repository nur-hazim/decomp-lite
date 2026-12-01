#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

double _DAT_00102000 = 0.0;
double DAT_00102008 = 0.0;
double DAT_00102010 = 1.0;

undefined8
intersect_triangle2(double *param_1, double *param_2, double *param_3, double *param_4, double *param_5,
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
  
  dVar8 = param_3[1];
  dVar4 = param_3[2];
  dVar10 = param_5[1] - dVar8;
  dVar9 = param_5[2] - dVar4;
  dVar13 = *param_3;
  dVar2 = *param_5 - dVar13;
  dVar11 = *param_4 - dVar13;
  dVar5 = param_4[1] - dVar8;
  dVar7 = param_4[2] - dVar4;
  dVar13 = *param_1 - dVar13;
  dVar8 = param_1[1] - dVar8;
  dVar3 = dVar9 * param_2[1] - dVar10 * param_2[2];
  dVar14 = param_2[2] * dVar2 - dVar9 * *param_2;
  dVar12 = *param_2 * dVar10 - param_2[1] * dVar2;
  dVar6 = dVar11 * dVar3 + dVar5 * dVar14 + dVar7 * dVar12;
  dVar4 = param_1[2] - dVar4;
  if (dVar6 <= _DAT_00102000) {
    if (DAT_00102008 <= dVar6) {
      return 0;
    }
    dVar3 = dVar3 * dVar13 + dVar14 * dVar8 + dVar12 * dVar4;
    *param_7 = dVar3;
    if (0.0 < dVar3) {
      return 0;
    }
    if (dVar3 < dVar6) {
      return 0;
    }
    dVar3 = dVar4 * dVar11 - dVar7 * dVar13;
    dVar12 = dVar7 * dVar8 - dVar5 * dVar4;
    dVar8 = dVar5 * dVar13 - dVar11 * dVar8;
    dVar4 = *param_2 * dVar12 + param_2[1] * dVar3 + param_2[2] * dVar8;
    *param_8 = dVar4;
    if (0.0 < dVar4) {
      return 0;
    }
    dVar4 = dVar4 + *param_7;
    bVar1 = dVar6 < dVar4;
  }
  else {
    dVar3 = dVar3 * dVar13 + dVar14 * dVar8 + dVar12 * dVar4;
    *param_7 = dVar3;
    if (dVar3 < 0.0) {
      return 0;
    }
    if (dVar6 < dVar3) {
      return 0;
    }
    dVar12 = dVar7 * dVar8 - dVar5 * dVar4;
    dVar3 = dVar4 * dVar11 - dVar7 * dVar13;
    dVar8 = dVar5 * dVar13 - dVar8 * dVar11;
    dVar4 = *param_2 * dVar12 + param_2[1] * dVar3 + param_2[2] * dVar8;
    *param_8 = dVar4;
    if (dVar4 < 0.0) {
      return 0;
    }
    dVar4 = dVar4 + *param_7;
    bVar1 = dVar4 < dVar6;
  }
  if (!bVar1 && dVar4 != dVar6) {
    return 0;
  }
  dVar6 = DAT_00102010 / dVar6;
  *param_6 = (dVar2 * dVar12 + dVar10 * dVar3 + dVar9 * dVar8) * dVar6;
  *param_7 = *param_7 * dVar6;
  *param_8 = dVar6 * *param_8;
  return 1;
}
