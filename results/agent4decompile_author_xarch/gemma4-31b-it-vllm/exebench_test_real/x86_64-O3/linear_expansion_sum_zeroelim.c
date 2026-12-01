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
  uint uVar2;
  double *pdVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  bool bVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  uVar1 = DAT_00102000;
  dVar13 = *param_2;
  dVar12 = *param_4;
  bVar11 = (dVar13 < dVar12) == ((double)((ulong)dVar13 ^ DAT_00102000) < dVar12);
  if (bVar11) {
    lVar5 = 8;
    dVar15 = param_2[1];
    uVar2 = 1;
    lVar10 = 0x10;
    uVar6 = 2;
    dVar17 = dVar12;
    dVar12 = dVar13;
  }
  else {
    uVar2 = 2;
    lVar5 = 0x10;
    lVar10 = 8;
    uVar6 = 1;
    dVar17 = param_4[1];
    dVar15 = dVar13;
  }
  uVar8 = (uint)bVar11;
  if (((int)uVar8 < param_1) &&
     ((param_3 <= (int)(uint)!bVar11 ||
      (dVar15 < dVar17 == (double)((ulong)dVar15 ^ DAT_00102000) < dVar17)))) {
    dVar16 = dVar15 + dVar12;
    dVar13 = dVar16 - dVar15;
    dVar15 = *(double *)((long)param_2 + lVar10);
    uVar8 = uVar6;
    uVar2 = (uint)!bVar11;
  }
  else {
    dVar16 = dVar17 + dVar12;
    dVar13 = dVar16 - dVar17;
    dVar17 = *(double *)((long)param_4 + lVar5);
  }
  dVar12 = dVar12 - dVar13;
  iVar9 = param_1 + param_3;
  iVar4 = 2;
  iVar7 = 0;
  dVar13 = dVar16;
  if (iVar9 < 3) {
    if (dVar12 == 0.0) {
      iVar4 = 1;
      goto LAB_0010140a;
    }
    bVar11 = false;
    iVar7 = 1;
    pdVar3 = param_5;
LAB_001013ed:
    *pdVar3 = dVar12;
  }
  else {
    do {
      if (((int)uVar8 < param_1) &&
         ((param_3 <= (int)uVar2 || (dVar15 < dVar17 == (double)((ulong)dVar15 ^ uVar1) < dVar17))))
      {
        uVar6 = uVar8 + 1;
        dVar14 = dVar12 + dVar15;
        dVar18 = dVar14 - dVar15;
        dVar15 = param_2[(int)uVar6];
      }
      else {
        uVar2 = uVar2 + 1;
        dVar14 = dVar12 + dVar17;
        dVar18 = dVar14 - dVar17;
        dVar17 = param_4[(int)uVar2];
        uVar6 = uVar8;
      }
      dVar18 = dVar12 - dVar18;
      dVar16 = dVar14 + dVar13;
      dVar12 = (dVar13 - (dVar16 - (dVar16 - dVar13))) + (dVar14 - (dVar16 - dVar13));
      if (dVar18 != 0.0) {
        lVar5 = (long)iVar7;
        iVar7 = iVar7 + 1;
        param_5[lVar5] = dVar18;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == iVar9) goto LAB_00101338;
      bVar11 = (int)uVar8 < param_1;
      dVar13 = dVar16;
      uVar8 = uVar6;
    } while (bVar11);
    param_4 = param_4 + (long)(int)uVar2 + 1;
    do {
      dVar15 = dVar17 + dVar12;
      dVar16 = dVar13 + dVar15;
      dVar14 = dVar15 - dVar17;
      dVar17 = *param_4;
      dVar14 = dVar12 - dVar14;
      dVar12 = (dVar13 - (dVar16 - (dVar16 - dVar13))) + (dVar15 - (dVar16 - dVar13));
      if (dVar14 != 0.0) {
        lVar5 = (long)iVar7;
        iVar7 = iVar7 + 1;
        param_5[lVar5] = dVar14;
      }
      iVar4 = iVar4 + 1;
      param_4 = param_4 + 1;
      dVar13 = dVar16;
    } while (iVar4 < iVar9);
LAB_00101338:
    if (dVar12 != 0.0) {
      lVar5 = (long)iVar7;
      iVar7 = iVar7 + 1;
      bVar11 = (iVar7 == 0);
      pdVar3 = param_5 + lVar5;
      goto LAB_001013ed;
    }
    bVar11 = (iVar7 == 0);
  }
  if ((dVar16 == 0.0) && (!bVar11)) {
    return iVar7;
  }
  iVar4 = iVar7 + 1;
  param_5 = param_5 + iVar7;
LAB_0010140a:
  *param_5 = dVar16;
  return iVar4;
}
