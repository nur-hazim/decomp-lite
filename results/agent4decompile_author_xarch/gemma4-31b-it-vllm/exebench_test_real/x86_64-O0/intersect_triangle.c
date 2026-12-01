#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

extern double _DAT_00102000;
extern double DAT_00102008;
extern double DAT_00102010;

void __stack_chk_fail(void);

undefined8
intersect_triangle(double *param_1, double *param_2, double *param_3, double *param_4, double *param_5,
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
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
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
  if ((dVar12 <= _DAT_00102000) || (DAT_00102008 <= dVar12)) {
    dVar12 = DAT_00102010 / dVar12;
    dVar13 = *param_1 - *param_3;
    dVar14 = param_1[1] - param_3[1];
    dVar15 = param_1[2] - param_3[2];
    *param_7 = (dVar11 * dVar15 + dVar13 * dVar9 + dVar10 * dVar14) * dVar12;
    if (0.0 <= *param_7) {
      if (*param_7 <= DAT_00102010) {
        dVar9 = dVar5 * dVar14 - dVar4 * dVar15;
        dVar5 = dVar3 * dVar15 - dVar5 * dVar13;
        dVar3 = dVar4 * dVar13 - dVar3 * dVar14;
        *param_8 = (dVar3 * param_2[2] + *param_2 * dVar9 + dVar5 * param_2[1]) * dVar12;
        if (0.0 <= *param_8) {
          if (*param_8 + *param_7 <= DAT_00102010) {
            *param_6 = (dVar3 * dVar8 + dVar6 * dVar9 + dVar5 * dVar7) * dVar12;
            uVar2 = 1;
            goto LAB_001015de;
          }
        }
        uVar2 = 0;
        goto LAB_001015de;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
  }
LAB_001015de:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return uVar2;
}
