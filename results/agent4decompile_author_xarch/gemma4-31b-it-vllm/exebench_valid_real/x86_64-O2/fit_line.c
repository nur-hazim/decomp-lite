#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t fit_line(long param_1, long param_2, int param_3, double *param_4, double *param_5)
{
  double *pdVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (param_3 < 1) {
    dVar7 = 0.0;
    dVar6 = 0.0;
    dVar4 = 0.0;
    dVar5 = dVar4;
    dVar3 = dVar6;
  }
  else {
    dVar3 = 0.0;
    lVar2 = 0;
    dVar5 = 0.0;
    dVar4 = 0.0;
    dVar6 = dVar5;
    do {
      dVar7 = *(double *)(param_1 + lVar2);
      dVar4 = dVar4 + dVar7;
      dVar3 = dVar3 + dVar7 * dVar7;
      pdVar1 = (double *)(param_2 + lVar2);
      lVar2 = lVar2 + 8;
      dVar5 = dVar5 + *pdVar1;
      dVar6 = dVar6 + dVar7 * *pdVar1;
    } while ((long)param_3 * 8 != lVar2);
    dVar7 = dVar4 * dVar4;
  }
  dVar7 = (double)param_3 * dVar3 - dVar7;
  if (dVar7 != 0.0) {
    *param_4 = (dVar3 * dVar5 - dVar4 * dVar6) / dVar7;
    *param_5 = ((double)param_3 * dVar6 - dVar4 * dVar5) / dVar7;
    return 0;
  }
  return 0xffffffff;
}
