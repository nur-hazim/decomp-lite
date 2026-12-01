#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t fit_line(long param_1, long param_2, int param_3, double *param_4, double *param_5)
{
  double dVar1;
  long lVar2;
  uint64_t uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar4 = 0.0;
  dVar8 = 0.0;
  dVar7 = 0.0;
  dVar5 = 0.0;
  for (lVar2 = 0; (int)lVar2 < param_3; lVar2 = lVar2 + 1) {
    dVar6 = *(double *)(param_1 + lVar2 * 8);
    dVar5 = dVar5 + dVar6;
    dVar4 = dVar4 + dVar6 * dVar6;
    dVar1 = *(double *)(param_2 + lVar2 * 8);
    dVar7 = dVar7 + dVar1;
    dVar8 = dVar8 + dVar6 * dVar1;
  }
  dVar6 = (double)param_3 * dVar4 - dVar5 * dVar5;
  uVar3 = 0xffffffff;
  if (dVar6 != 0.0) {
    uVar3 = 0;
    *param_4 = (dVar4 * dVar7 - dVar5 * dVar8) / dVar6;
    *param_5 = ((double)param_3 * dVar8 - dVar5 * dVar7) / dVar6;
  }
  return uVar3;
}
