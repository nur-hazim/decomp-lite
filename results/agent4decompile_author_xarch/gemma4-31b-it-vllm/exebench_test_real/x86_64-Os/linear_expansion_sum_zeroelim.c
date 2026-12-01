#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int linear_expansion_sum_zeroelim(int param_1,double *param_2,int param_3,double *param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  bool bVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  uVar2 = DAT_00102000._4_4_;
  uVar1 = (uint)DAT_00102000;
  dVar11 = *param_2;
  dVar12 = *param_4;
  bVar8 = dVar11 < dVar12 !=
          (double)CONCAT44((uint)((ulong)dVar11 >> 0x20) ^ DAT_00102000._4_4_,
                           SUB84(dVar11,0) ^ (uint)DAT_00102000) < dVar12;
  if (bVar8) {
    dVar10 = param_4[1];
    dVar9 = dVar12;
  }
  else {
    dVar9 = dVar11;
    dVar10 = dVar12;
    dVar11 = param_2[1];
  }
  uVar4 = (uint)bVar8;
  uVar5 = (uint)!bVar8;
  if (((int)uVar5 < param_1) &&
     ((param_3 <= (int)uVar4 ||
      (dVar11 < dVar10 ==
       (double)CONCAT44((uint)((ulong)dVar11 >> 0x20) ^ DAT_00102000._4_4_,
                        SUB84(dVar11,0) ^ (uint)DAT_00102000) < dVar10)))) {
    uVar5 = uVar5 + 1;
    dVar12 = dVar11 + dVar9;
    dVar13 = dVar12 - dVar11;
    dVar11 = param_2[(int)uVar5];
  }
  else {
    uVar4 = uVar4 + 1;
    dVar12 = dVar10 + dVar9;
    dVar13 = dVar12 - dVar10;
    dVar10 = param_4[(int)uVar4];
  }
  dVar9 = dVar9 - dVar13;
  iVar3 = 0;
  for (iVar7 = 2; iVar7 < param_1 + param_3; iVar7 = iVar7 + 1) {
    if (((int)uVar5 < param_1) &&
       ((param_3 <= (int)uVar4 ||
        (dVar11 < dVar10 ==
         (double)CONCAT44((uint)((ulong)dVar11 >> 0x20) ^ uVar2,SUB84(dVar11,0) ^ uVar1) < dVar10)))
       ) {
      uVar5 = uVar5 + 1;
      dVar13 = dVar9 + dVar11;
      dVar14 = dVar13 - dVar11;
      dVar11 = param_2[(int)uVar5];
    }
    else {
      uVar4 = uVar4 + 1;
      dVar13 = dVar9 + dVar10;
      dVar14 = dVar13 - dVar10;
      dVar10 = param_4[(int)uVar4];
    }
    dVar14 = dVar9 - dVar14;
    dVar15 = dVar12 + dVar13;
    dVar9 = (dVar12 - (dVar15 - (dVar15 - dVar12))) + (dVar13 - (dVar15 - dVar12));
    if (dVar14 != 0.0) {
      lVar6 = (long)iVar3;
      iVar3 = iVar3 + 1;
      *(double *)(param_5 + lVar6 * 8) = dVar14;
    }
    dVar12 = dVar15;
  }
  if (dVar9 != 0.0) {
    lVar6 = (long)iVar3;
    iVar3 = iVar3 + 1;
    *(double *)(param_5 + lVar6 * 8) = dVar9;
  }
  if ((dVar12 != 0.0) || (iVar3 == 0)) {
    lVar6 = (long)iVar3;
    iVar3 = iVar3 + 1;
    *(double *)(param_5 + lVar6 * 8) = dVar12;
  }
  return iVar3;
}
