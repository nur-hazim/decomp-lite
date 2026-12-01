#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint * he_HumanEval_90_next_smallest(uint *param_1,long param_2,ulong param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint local_40 [2];
  long local_38;
  
  if (1 < param_3) {
    uVar6 = 0;
    bVar2 = false;
    lVar5 = 0;
    lVar10 = 0;
    bVar4 = false;
    do {
      lVar1 = *(long *)(param_2 + uVar6 * 8);
      lVar9 = lVar5;
      lVar11 = lVar1;
      bVar3 = bVar4;
      if ((((bVar2) && (lVar9 = lVar10, bVar3 = true, lVar10 <= lVar1)) &&
          (lVar9 = lVar5, lVar11 = lVar10, bVar3 = bVar4, lVar10 < lVar1)) &&
         (bVar3 = true, (bool)(bVar4 ^ 1U | lVar1 < lVar5))) {
        lVar9 = lVar1;
        bVar3 = true;
      }
      uVar6 = uVar6 + 1;
      bVar2 = true;
      lVar5 = lVar9;
      lVar10 = lVar11;
      bVar4 = bVar3;
    } while (param_3 != uVar6);
    puVar7 = local_40;
    for (lVar5 = 0xd; puVar7 = puVar7 + 1, lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar7 = 0;
    }
    local_40[0] = -(uint)bVar3 & 2;
    if (!bVar3) {
      lVar9 = 0;
    }
    local_38 = lVar9;
    puVar7 = local_40;
    puVar8 = param_1;
    for (lVar5 = 0xe; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    return param_1;
  }
  puVar7 = param_1;
  for (lVar5 = 0xe; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  return param_1;
}
