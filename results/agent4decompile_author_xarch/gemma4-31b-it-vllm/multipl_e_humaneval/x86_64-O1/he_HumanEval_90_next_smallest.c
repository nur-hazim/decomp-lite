#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint * he_HumanEval_90_next_smallest(uint *param_1,long *param_2,ulong param_3)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  if (param_3 < 2) {
    uVar6 = 0;
    lVar10 = 0;
  }
  else {
    plVar1 = param_2 + param_3;
    bVar4 = false;
    lVar8 = 0;
    lVar9 = 0;
    bVar5 = false;
    do {
      lVar2 = *param_2;
      lVar7 = lVar2;
      lVar10 = lVar9;
      bVar3 = bVar5;
      if ((((bVar4) && (lVar10 = lVar8, bVar3 = true, lVar8 <= lVar2)) &&
          (lVar7 = lVar8, lVar10 = lVar9, bVar3 = bVar5, lVar8 < lVar2)) &&
         (bVar3 = true, (bool)(bVar5 ^ 1U | lVar2 < lVar9))) {
        lVar10 = lVar2;
        bVar3 = true;
      }
      param_2 = param_2 + 1;
      bVar4 = true;
      lVar8 = lVar7;
      lVar9 = lVar10;
      bVar5 = bVar3;
    } while (plVar1 != param_2);
    uVar6 = -(uint)bVar3 & 2;
    if (!bVar3) {
      lVar10 = 0;
    }
  }
  *param_1 = uVar6;
  *(long *)(param_1 + 2) = lVar10;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}
