#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static double DAT_00102000 = 1.0;

void pwm(double param_1, double param_2, long param_3, int param_4, double *param_5, int param_6)
{
  long lVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    dVar4 = 0.0;
    dVar6 = 0.0;
    dVar7 = 0.0;
    for (lVar1 = 1; iVar3 = (int)lVar1, iVar3 <= param_4; lVar1 = lVar1 + 1) {
      dVar5 = *(double *)(param_3 + -8 + lVar1 * 8);
      dVar7 = dVar7 + dVar5;
      if (param_6 == 0) {
        iVar2 = param_4 - iVar3;
        iVar3 = (param_4 + -1) - iVar3;
        goto LAB_001011a7;
      }
      else if (param_6 == 1) {
        iVar2 = iVar3 + -1;
        iVar3 = iVar3 + -2;
LAB_001011a7:
        dVar5 = (double)iVar2 * dVar5;
        dVar6 = dVar6 + dVar5;
        dVar4 = dVar4 + dVar5 * (double)iVar3;
      }
    }
  }
  else {
    dVar4 = 0.0;
    dVar6 = 0.0;
    dVar7 = 0.0;
    for (lVar1 = 1; (int)lVar1 <= param_4; lVar1 = lVar1 + 1) {
      dVar5 = *(double *)(param_3 + -8 + lVar1 * 8);
      dVar7 = dVar7 + dVar5;
      dVar8 = ((double)(int)lVar1 + param_1) / (param_2 + (double)param_4);
      if (param_6 == 0) {
        dVar5 = dVar5 * (DAT_00102000 - dVar8);
        dVar6 = dVar6 + dVar5;
        dVar4 = dVar4 + (DAT_00102000 - dVar8) * dVar5;
      }
      else if (param_6 == 1) {
        dVar6 = dVar6 + dVar5 * dVar8;
        dVar4 = dVar4 + dVar5 * dVar8 * dVar8;
      }
    }
  }
  dVar5 = (double)param_4;
  *param_5 = dVar7 / dVar5;
  param_5[1] = (dVar6 / dVar5) / (double)(param_4 + -1);
  param_5[2] = (dVar4 / dVar5) / (double)((param_4 + -2) * (param_4 + -1));
  return;
}
