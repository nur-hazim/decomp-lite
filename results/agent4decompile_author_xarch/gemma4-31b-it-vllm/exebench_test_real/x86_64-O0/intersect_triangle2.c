#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

static double DAT_00102000 = 1.0;
static double _DAT_00102008 = 0.0;
static double DAT_00102010 = 0.0;

extern void __stack_chk_fail(void);

undefined8
intersect_triangle2(double *param_1, double *param_2, double *param_3, double *param_4, double *param_5,
                    double *param_6, double *param_7, double *param_8)
{
  long lVar1;
  undefined8 uVar2;
  int in_FS_OFFSET = 0; 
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
  double dVar16;
  double local_28;
  double local_20;
  double local_18;

  // Simulating stack canary check
  lVar1 = 0; 

  dVar3 = *param_4 - *param_3;
  dVar4 = param_4[1] - param_3[1];
  dVar5 = param_4[2] - param_3[2];
  dVar6 = *param_5 - *param_3;
  dVar7 = param_5[1] - param_3[1];
  dVar8 = param_5[2] - param_3[2];
  dVar9 = dVar8 * param_2[1] - dVar7 * param_2[2];
  dVar10 = dVar6 * param_2[2] - dVar8 * *param_2;
  dVar11 = dVar7 * *param_2 - dVar6 * param_2[1];
  dVar12 = dVar11 * dVar5 + dVar3 * dVar9 + dVar10 * dVar4;
  dVar13 = *param_1 - *param_3;
  dVar14 = param_1[1] - param_3[1];
  dVar15 = param_1[2] - param_3[2];
  dVar16 = DAT_00102000 / dVar12;

  if (dVar12 <= _DAT_00102008) {
    if (DAT_00102010 <= dVar12) {
      uVar2 = 0;
      goto LAB_001017a5;
    }
    *param_7 = dVar11 * dVar15 + dVar13 * dVar9 + dVar10 * dVar14;
    if (*param_7 <= 0.0) {
      if (dVar12 <= *param_7) {
        local_28 = dVar5 * dVar14 - dVar4 * dVar15;
        local_20 = dVar3 * dVar15 - dVar5 * dVar13;
        local_18 = dVar4 * dVar13 - dVar3 * dVar14;
        *param_8 = local_18 * param_2[2] + *param_2 * local_28 + local_20 * param_2[1];
        if (*param_8 <= 0.0) {
          if (dVar12 <= *param_7 + *param_8) goto LAB_0010171f;
        }
        uVar2 = 0;
        goto LAB_001017a5;
      }
    }
    uVar2 = 0;
  }
  else {
    *param_7 = dVar11 * dVar15 + dVar13 * dVar9 + dVar10 * dVar14;
    if ((*param_7 < 0.0) || (dVar12 < *param_7)) {
      uVar2 = 0;
      goto LAB_001017a5;
    }
    local_28 = dVar5 * dVar14 - dVar4 * dVar15;
    local_20 = dVar3 * dVar15 - dVar5 * dVar13;
    local_18 = dVar4 * dVar13 - dVar3 * dVar14;
    *param_8 = local_18 * param_2[2] + *param_2 * local_28 + local_20 * param_2[1];
    if (0.0 <= *param_8) {
      if (*param_8 + *param_7 <= dVar12) {
LAB_0010171f:
        *param_6 = (local_18 * dVar8 + dVar6 * local_28 + local_20 * dVar7) * dVar16;
        *param_7 = *param_7 * dVar16;
        *param_8 = *param_8 * dVar16;
        uVar2 = 1;
        goto LAB_001017a5;
      }
    }
    uVar2 = 0;
  }
LAB_001017a5:
  return uVar2;
}
