#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t fit_line(long param_1, long param_2, int param_3, double *param_4, double *param_5)
{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if (param_3 < 1) {
    dVar2 = 0.0;
    dVar5 = 0.0;
    dVar4 = 0.0;
    dVar6 = dVar5;
  }
  else {
    lVar1 = 0;
    dVar2 = 0.0;
    dVar5 = 0.0;
    dVar4 = 0.0;
    dVar6 = dVar5;
    do {
      dVar3 = *(double *)(param_1 + lVar1);
      dVar4 = dVar4 + dVar3;
      dVar2 = dVar2 + dVar3 * dVar3;
      dVar5 = dVar5 + *(double *)(param_2 + lVar1);
      dVar6 = dVar6 + dVar3 * *(double *)(param_2 + lVar1);
      lVar1 = lVar1 + 8;
    } while (lVar1 != (long)param_3 * 8);
  }
  dVar3 = (double)param_3 * dVar2 - dVar4 * dVar4;
  if (dVar3 != 0.0) {
    *param_4 = (dVar2 * dVar5 - dVar4 * dVar6) / dVar3;
    *param_5 = ((double)param_3 * dVar6 - dVar4 * dVar5) / dVar3;
    return 0;
  }
  return 0xffffffff;
}
