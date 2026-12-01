#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

uint64_t fit_line(long param_1, long param_2, uint param_3, double *param_4, double *param_5)
{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  uint uVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  if ((int)param_3 < 1) {
    dVar11 = 0.0;
    dVar10 = 0.0;
    dVar7 = 0.0;
    dVar8 = dVar7;
    dVar9 = dVar10;
    goto LAB_001011dc;
  }
  if (param_3 == 1) {
    dVar9 = 0.0;
    uVar5 = 0;
    dVar8 = 0.0;
    dVar7 = 0.0;
    dVar10 = dVar8;
LAB_001011ac:
    dVar11 = *(double *)(param_1 + (long)(int)uVar5 * 8);
    dVar7 = dVar7 + dVar11;
    dVar9 = dVar9 + dVar11 * dVar11;
    dVar4 = *(double *)(param_2 + (long)(int)uVar5 * 8);
    dVar8 = dVar8 + dVar4;
    dVar10 = dVar10 + dVar4 * dVar11;
  }
  else {
    dVar9 = 0.0;
    lVar6 = 0;
    dVar8 = 0.0;
    dVar7 = 0.0;
    dVar10 = dVar8;
    do {
      dVar11 = *(double *)(param_1 + lVar6);
      dVar4 = ((double *)(param_1 + lVar6))[1];
      pdVar1 = (double *)(param_2 + lVar6);
      dVar7 = dVar4 + dVar11 + dVar7;
      dVar9 = dVar9 + dVar11 * dVar11 + dVar4 * dVar4;
      pdVar2 = (double *)(param_2 + lVar6);
      pdVar3 = (double *)(param_2 + 8 + lVar6);
      lVar6 = lVar6 + 0x10;
      dVar8 = *pdVar3 + *pdVar2 + dVar8;
      dVar10 = dVar4 * pdVar1[1] + dVar11 * *pdVar1 + dVar10;
    } while (lVar6 != (ulong)(param_3 >> 1) << 4);
    if ((param_3 & 1) != 0) {
      uVar5 = param_3 & 0xfffffffe;
      goto LAB_001011ac;
    }
  }
  dVar11 = dVar7 * dVar7;
LAB_001011dc:
  dVar11 = (double)(int)param_3 * dVar9 - dVar11;
  if (dVar11 != 0.0) {
    *param_4 = (dVar9 * dVar8 - dVar7 * dVar10) / dVar11;
    *param_5 = ((double)(int)param_3 * dVar10 - dVar7 * dVar8) / dVar11;
    return 0;
  }
  return 0xffffffff;
}
