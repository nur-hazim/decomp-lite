#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;

extern unsigned long _DAT_00102000;

int linear_expansion_sum_zeroelim(int param_1, double *param_2, int param_3, double *param_4, long param_5)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar6 = *param_2;
  dVar7 = *param_4;
  bVar5 = (dVar6 < dVar7) == ((double)((unsigned long)dVar6 ^ _DAT_00102000) < dVar7);
  if (bVar5) {
    dVar12 = param_2[1];
    dVar11 = dVar7;
  }
  else {
    dVar11 = param_4[1];
    dVar12 = dVar6;
    dVar6 = dVar7;
  }
  uVar3 = (uint)bVar5;
  uVar1 = (uint)!bVar5;
  if (((int)uVar3 < param_1) &&
     ((param_3 <= (int)uVar1 ||
      (dVar12 < dVar11 == (double)((unsigned long)dVar12 ^ _DAT_00102000) < dVar11)))) {
    dVar10 = dVar12 + dVar6;
    dVar7 = dVar10 - dVar12;
    uVar3 = uVar3 + 1;
    dVar12 = param_2[(int)uVar3];
  }
  else {
    dVar10 = dVar11 + dVar6;
    dVar7 = dVar10 - dVar11;
    uVar1 = uVar1 + 1;
    dVar11 = param_4[(int)uVar1];
  }
  dVar6 = dVar6 - dVar7;
  iVar2 = 2;
  iVar4 = 0;
  dVar7 = dVar10;
  if (param_1 + param_3 < 3) {
    if (dVar6 == 0.0) {
      iVar4 = 0;
      goto LAB_00101358;
    }
    iVar4 = 0;
LAB_0010130a:
    *(double *)(param_5 + (long)iVar4 * 8) = dVar6;
    iVar4 = iVar4 + 1;
  }
  else {
    do {
      if (((int)uVar3 < param_1) &&
         ((param_3 <= (int)uVar1 ||
          (dVar12 < dVar11 == (double)((unsigned long)dVar12 ^ _DAT_00102000) < dVar11)))) {
        dVar8 = dVar6 + dVar12;
        dVar9 = dVar8 - dVar12;
        uVar3 = uVar3 + 1;
        dVar12 = param_2[(int)uVar3];
      }
      else {
        dVar8 = dVar6 + dVar11;
        dVar9 = dVar8 - dVar11;
        uVar1 = uVar1 + 1;
        dVar11 = param_4[(int)uVar1];
      }
      dVar9 = dVar6 - dVar9;
      dVar10 = dVar8 + dVar7;
      dVar6 = (dVar7 - (dVar10 - (dVar10 - dVar7))) + (dVar8 - (dVar10 - dVar7));
      if (dVar9 != 0.0) {
        *(double *)(param_5 + (long)iVar4 * 8) = dVar9;
        iVar4 = iVar4 + 1;
      }
      iVar2 = iVar2 + 1;
      dVar7 = dVar10;
    } while (iVar2 != param_1 + param_3);
    if (dVar6 != 0.0) goto LAB_0010130a;
  }
  if ((dVar10 == 0.0) && (iVar4 != 0)) {
    return iVar4;
  }
LAB_00101358:
  *(double *)(param_5 + (long)iVar4 * 8) = dVar10;
  return iVar4 + 1;
}
