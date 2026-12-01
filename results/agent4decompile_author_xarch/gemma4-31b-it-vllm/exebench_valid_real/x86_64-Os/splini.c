#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

extern double DAT_00102010;
extern double DAT_00102000;
extern double DAT_00102008;
extern double DAT_00102018;

void splini(double param_1, long param_2, long param_3, long param_4, int param_5, double *param_6)
{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar8 = 0.0;
  lVar5 = 1;
  while( true ) {
    dVar7 = *(double *)(param_2 + -8 + lVar5 * 8);
    if ((param_5 <= (int)lVar5) || (param_1 <= dVar7)) break;
    dVar10 = *(double *)(param_2 + lVar5 * 8);
    dVar6 = param_1;
    if (((int)lVar5 < param_5 + -1) && (dVar10 <= param_1)) {
      dVar6 = dVar10;
    }
    dVar9 = dVar10 - dVar7;
    dVar10 = (dVar10 - dVar6) / dVar9;
    dVar7 = (dVar6 - dVar7) / dVar9;
    dVar10 = dVar10 * dVar10;
    lVar3 = lVar5 * 8;
    dVar7 = dVar7 * dVar7;
    lVar1 = lVar5 * 8;
    lVar2 = lVar5 * 8;
    lVar4 = lVar5 * 8;
    lVar5 = lVar5 + 1;
    dVar8 = dVar8 + ((((dVar10 * DAT_00102010 - (dVar10 * dVar10 + DAT_00102000) * DAT_00102008) *
                       *(double *)(param_4 + -8 + lVar3) +
                      (dVar7 * dVar7 * DAT_00102008 - dVar7 * DAT_00102010) *
                      *(double *)(param_4 + lVar2)) * dVar9 * dVar9) / DAT_00102018 +
                    dVar7 * *(double *)(param_3 + lVar1) * DAT_00102010 +
                    *(double *)(param_3 + -8 + lVar4) * (DAT_00102000 - dVar10) * DAT_00102010) *
                    dVar9;
  }
  *param_6 = dVar8;
  return;
}
