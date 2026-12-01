#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;

extern ulong DAT_00102000;

int linear_expansion_sum_zeroelim(int param_1, double *param_2, int param_3, double *param_4, double *param_5)
{
  ulong uVar1;
  double *pdVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  bool bVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  uVar1 = DAT_00102000;
  dVar9 = *param_2;
  dVar10 = *param_4;
  bVar8 = (dVar9 < dVar10) == ((double)((ulong)dVar9 ^ DAT_00102000) < dVar10);
  if (bVar8) {
    dVar15 = param_2[1];
    dVar14 = dVar10;
  }
  else {
    dVar14 = param_4[1];
    dVar15 = dVar9;
    dVar9 = dVar10;
  }
  uVar4 = (uint)!bVar8;
  uVar3 = (uint)bVar8;
  if (((int)uVar3 < param_1) &&
     ((param_3 <= (int)uVar4 || (dVar15 < dVar14 == (double)((ulong)dVar15 ^ DAT_00102000) < dVar14)
      ))) {
    uVar3 = uVar3 + 1;
    dVar12 = dVar15 + dVar9;
    dVar10 = dVar12 - dVar15;
    dVar15 = param_2[(int)uVar3];
  }
  else {
    uVar4 = uVar4 + 1;
    dVar12 = dVar14 + dVar9;
    dVar10 = dVar12 - dVar14;
    dVar14 = param_4[(int)uVar4];
  }
  dVar9 = dVar9 - dVar10;
  iVar6 = 2;
  iVar5 = 0;
  dVar10 = dVar12;
  if (param_1 + param_3 < 3) {
    if (dVar9 == 0.0) {
      iVar6 = 1;
      goto LAB_0010135a;
    }
    bVar8 = false;
    iVar5 = 1;
    pdVar2 = param_5;
LAB_00101345:
    *pdVar2 = dVar9;
  }
  else {
    do {
      if (((int)uVar3 < param_1) &&
         ((param_3 <= (int)uVar4 || (dVar15 < dVar14 == (double)((ulong)dVar15 ^ uVar1) < dVar14))))
      {
        uVar3 = uVar3 + 1;
        dVar11 = dVar9 + dVar15;
        dVar13 = dVar11 - dVar15;
        dVar15 = param_2[(int)uVar3];
      }
      else {
        uVar4 = uVar4 + 1;
        dVar11 = dVar9 + dVar14;
        dVar13 = dVar11 - dVar14;
        dVar14 = param_4[(int)uVar4];
      }
      dVar13 = dVar9 - dVar13;
      dVar12 = dVar11 + dVar10;
      dVar9 = (dVar10 - (dVar12 - (dVar12 - dVar10))) + (dVar11 - (dVar12 - dVar10));
      if (dVar13 != 0.0) {
        lVar7 = (long)iVar5;
        iVar5 = iVar5 + 1;
        param_5[lVar7] = dVar13;
      }
      iVar6 = iVar6 + 1;
      dVar10 = dVar12;
    } while (iVar6 != param_1 + param_3);
    if (dVar9 != 0.0) {
      lVar7 = (long)iVar5;
      iVar5 = iVar5 + 1;
      bVar8 = (iVar5 == 0);
      pdVar2 = param_5 + lVar7;
      goto LAB_00101345;
    }
    bVar8 = (iVar5 == 0);
  }
  if ((dVar12 == 0.0) && (!bVar8)) {
    return iVar5;
  }
  iVar6 = iVar5 + 1;
  param_5 = param_5 + iVar5;
LAB_0010135a:
  *param_5 = dVar12;
  return iVar6;
}
