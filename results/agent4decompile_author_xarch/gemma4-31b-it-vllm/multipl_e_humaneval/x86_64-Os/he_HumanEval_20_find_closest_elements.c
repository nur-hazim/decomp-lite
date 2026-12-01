#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_20_find_closest_elements(long param_1,long param_2)

{
  double dVar1;
  double dVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  lVar3 = 0;
  uVar7 = 0;
  uVar8 = 0;
  dVar6 = DAT_00102000;
  while (lVar3 != param_2) {
    lVar3 = lVar3 + 1;
    for (lVar4 = lVar3; lVar4 != param_2; lVar4 = lVar4 + 1) {
      dVar1 = *(double *)(param_1 + -8 + lVar3 * 8);
      dVar2 = *(double *)(param_1 + lVar4 * 8);
      dVar5 = (double)CONCAT44((uint)((ulong)(dVar1 - dVar2) >> 0x20) & DAT_00102010._4_4_,
                               SUB84(dVar1 - dVar2,0) & (uint)DAT_00102010);
      if (((dVar6 < 0.0) || (dVar5 < dVar6)) &&
         (dVar6 = dVar5, uVar7 = SUB84(dVar1,0), uVar8 = (int)((ulong)dVar1 >> 0x20), dVar2 <= dVar1
         )) {
        uVar7 = SUB84(dVar2,0);
        uVar8 = (int)((ulong)dVar2 >> 0x20);
      }
    }
  }
  return CONCAT44(uVar8,uVar7);
}
