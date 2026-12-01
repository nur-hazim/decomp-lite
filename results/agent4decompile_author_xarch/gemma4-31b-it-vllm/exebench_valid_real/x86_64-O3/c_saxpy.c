#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

void c_saxpy(double param_1, uint param_2, double *param_3, double *param_4)
{
  double dVar1;
  double dVar2;
  double dVar3;
  bool bVar4;
  long lVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  ulong uVar9;
  double *pdVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  
  if ((int)param_2 < 1) {
    return;
  }
  bVar4 = !isnan(param_1);
  if (param_1 != 0.0) {
    bVar4 = (int)param_2 < 1;
  }
  if (bVar4) {
    return;
  }
  uVar12 = param_2 & 3;
  if (uVar12 == 0) {
    iVar13 = 1;
    goto LAB_00101142;
  }
  if ((uVar12 == 1) || (param_4 == param_3 + 1)) {
    *param_4 = param_1 * *param_3 + *param_4;
    if (((param_2 & 2) != 0) && (param_4[1] = param_3[1] * param_1 + param_4[1], uVar12 == 3))
    goto LAB_0010127a;
  }
  else {
    dVar1 = param_3[1];
    *param_4 = param_1 * *param_3 + *param_4;
    param_4[1] = param_1 * dVar1 + param_4[1];
    if (uVar12 != 2) {
LAB_0010127a:
      param_4[2] = param_3[2] * param_1 + param_4[2];
    }
  }
  iVar13 = uVar12 + 1;
  if ((int)param_2 < iVar13) {
    return;
  }
LAB_00101142:
  lVar11 = (long)iVar13;
  pdVar8 = param_4 + lVar11 + -1;
  if ((param_3 + lVar11 + -1 < param_4 + lVar11 + 3) && (pdVar8 < param_3 + lVar11 + 3)) {
    pdVar8 = param_4 + lVar11;
    do {
      pdVar8[-1] = param_3[lVar11 + -1] * param_1 + pdVar8[-1];
      *pdVar8 = param_3[lVar11] * param_1 + *pdVar8;
      pdVar8[1] = param_3[lVar11 + 1] * param_1 + pdVar8[1];
      lVar5 = lVar11 + 2;
      lVar11 = lVar11 + 4;
      pdVar8[2] = param_3[lVar5] * param_1 + pdVar8[2];
      pdVar8 = pdVar8 + 4;
    } while ((int)lVar11 <= (int)param_2);
    return;
  }
  uVar9 = (ulong)((param_2 - iVar13 >> 2) + 1);
  if ((int)param_2 < iVar13) {
    uVar9 = 1;
  }
  pdVar6 = pdVar8;
  pdVar10 = param_3 + lVar11 + -1;
  do {
    dVar1 = pdVar10[1];
    pdVar7 = pdVar6 + 4;
    dVar2 = pdVar10[2];
    dVar3 = pdVar10[3];
    *pdVar6 = *pdVar10 * param_1 + *pdVar6;
    pdVar6[1] = dVar1 * param_1 + pdVar6[1];
    pdVar6[2] = dVar2 * param_1 + pdVar6[2];
    pdVar6[3] = dVar3 * param_1 + pdVar6[3];
    pdVar6 = pdVar7;
    pdVar10 = pdVar10 + 4;
  } while (pdVar8 + uVar9 * 4 != pdVar7);
  return;
}
