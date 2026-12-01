#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

static double DAT_00102000 = 1.0;

void pwm(double param_1, double param_2, double *param_3, uint param_4, double *param_5, int param_6)
{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  double *pdVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar12 = (double)(int)param_4;
  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    if ((int)param_4 < 1) {
LAB_001013c0:
      dVar10 = 0.0;
      dVar11 = 0.0;
      dVar7 = dVar11;
      goto LAB_001011b0;
    }
    if (param_6 == 0) {
      iVar2 = param_4 - 1;
      dVar10 = 0.0;
      dVar8 = (double)iVar2;
      dVar11 = 0.0;
      dVar7 = dVar11;
      do {
        dVar9 = *param_3;
        iVar2 = iVar2 + -1;
        param_3 = param_3 + 1;
        dVar7 = dVar7 + dVar9;
        dVar9 = dVar9 * dVar8;
        dVar8 = (double)iVar2;
        dVar11 = dVar11 + dVar9;
        dVar10 = dVar10 + dVar9 * dVar8;
      } while (iVar2 != -1);
      goto LAB_001011b0;
    }
    if (param_6 == 1) {
      dVar10 = 0.0;
      uVar4 = 0;
      dVar11 = 0.0;
      dVar7 = 0.0;
      do {
        pdVar5 = param_3 + uVar4;
        iVar2 = (int)uVar4;
        uVar4 = uVar4 + 1;
        dVar7 = dVar7 + *pdVar5;
        dVar8 = (double)iVar2 * *pdVar5;
        dVar11 = dVar11 + dVar8;
        dVar10 = dVar10 + dVar8 * (double)(iVar2 + -1);
      } while (param_4 != uVar4);
      goto LAB_001011b0;
    }
    if (param_4 == 1) {
LAB_001013d1:
      uVar3 = 1;
      dVar7 = 0.0;
    }
    else {
      dVar7 = 0.0;
      pdVar5 = param_3;
      do {
        pdVar6 = pdVar5 + 2;
        dVar7 = dVar7 + *pdVar5 + pdVar5[1];
        pdVar5 = pdVar6;
      } while (pdVar6 != param_3 + (ulong)(param_4 >> 1) * 2);
      uVar3 = (param_4 & 0xfffffffe) + 1;
      if ((param_4 & 1) == 0) goto LAB_00101369;
    }
LAB_00101360:
    dVar7 = dVar7 + param_3[(long)(int)uVar3 + -1];
  }
  else {
    if ((int)param_4 < 1) goto LAB_001013c0;
    if (param_6 == 0) {
      dVar10 = 0.0;
      uVar4 = 1;
      dVar11 = 0.0;
      dVar7 = dVar11;
      do {
        lVar1 = uVar4 - 1;
        iVar2 = (int)uVar4;
        uVar4 = uVar4 + 1;
        dVar7 = dVar7 + param_3[lVar1];
        dVar9 = DAT_00102000 - ((double)iVar2 + param_1) / (param_2 + dVar12);
        dVar8 = param_3[lVar1] * dVar9;
        dVar11 = dVar11 + dVar8;
        dVar10 = dVar10 + dVar9 * dVar8;
      } while (uVar4 != param_4 + 1);
      goto LAB_001011b0;
    }
    if (param_6 == 1) {
      dVar10 = 0.0;
      uVar4 = 1;
      dVar11 = 0.0;
      dVar7 = dVar11;
      do {
        lVar1 = uVar4 - 1;
        iVar2 = (int)uVar4;
        uVar4 = uVar4 + 1;
        dVar7 = dVar7 + param_3[lVar1];
        dVar9 = ((double)iVar2 + param_1) / (param_2 + dVar12);
        dVar8 = param_3[lVar1] * dVar9;
        dVar11 = dVar11 + dVar8;
        dVar10 = dVar10 + dVar8 * dVar9;
      } while (uVar4 != param_4 + 1);
      goto LAB_001011b0;
    }
    if (param_4 == 1) goto LAB_001013d1;
    dVar7 = 0.0;
    pdVar5 = param_3;
    do {
      pdVar6 = pdVar5 + 2;
      dVar7 = dVar7 + *pdVar5 + pdVar5[1];
      pdVar5 = pdVar6;
    } while (param_3 + (ulong)(param_4 >> 1) * 2 != pdVar6);
    if ((param_4 & 1) != 0) {
      uVar3 = param_4 | 1;
      goto LAB_00101360;
    }
  }
LAB_00101369:
  dVar10 = 0.0;
  dVar11 = 0.0;
LAB_001011b0:
  *param_5 = dVar7 / dVar12;
  param_5[1] = (dVar11 / dVar12) / (double)(int)(param_4 - 1);
  param_5[2] = (dVar10 / dVar12) / (double)(int)((param_4 - 2) * (param_4 - 1));
  return;
}
