#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint * he_HumanEval_90_next_smallest(uint *param_1,long *param_2,ulong param_3)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (param_3 < 2) {
    uVar3 = 0;
    lVar8 = 0;
  }
  else {
    plVar1 = param_2 + param_3;
    bVar2 = false;
    lVar4 = *param_2;
    lVar6 = 0;
LAB_00101120:
    lVar8 = lVar6;
    param_2 = param_2 + 1;
    lVar6 = lVar8;
    if (plVar1 != param_2) {
      while (lVar8 = *param_2, lVar5 = lVar8, lVar7 = lVar4, lVar4 <= lVar8) {
        if (lVar8 <= lVar4) goto LAB_00101120;
        bVar2 = (bool)(bVar2 ^ 1U | lVar8 < lVar6);
        lVar5 = lVar4;
        lVar7 = lVar6;
        if (!bVar2) break;
        param_2 = param_2 + 1;
        lVar6 = lVar8;
        if (plVar1 == param_2) goto LAB_00101150;
      }
      bVar2 = true;
      lVar4 = lVar5;
      lVar6 = lVar7;
      goto LAB_00101120;
    }
LAB_00101150:
    uVar3 = -(uint)bVar2 & 2;
    if (!bVar2) {
      lVar8 = 0;
    }
  }
  *param_1 = uVar3;
  *(long *)(param_1 + 2) = lVar8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 (*) [16])(param_1 + 10) = (undefined1  [16])0x0;
  return param_1;
}
