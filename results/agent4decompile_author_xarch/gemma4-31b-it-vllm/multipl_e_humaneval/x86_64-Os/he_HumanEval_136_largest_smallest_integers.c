#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint * he_HumanEval_136_largest_smallest_integers(uint *param_1,long param_2,long param_3)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = 0;
  lVar6 = 0;
  bVar3 = 0;
  bVar2 = 0;
  for (lVar4 = 0; param_3 != lVar4; lVar4 = lVar4 + 1) {
    lVar1 = *(long *)(param_2 + lVar4 * 8);
    if (lVar1 < 0) {
      if ((bool)(bVar2 ^ 1 | lVar6 < lVar1)) {
        bVar2 = 1;
        lVar6 = lVar1;
      }
      else {
        bVar2 = 1;
      }
    }
    else if (lVar1 != 0) {
      if ((bool)(bVar3 ^ 1 | lVar1 < lVar5)) {
        bVar3 = 1;
        lVar5 = lVar1;
      }
      else {
        bVar3 = 1;
      }
    }
  }
  *(long *)(param_1 + 2) = lVar6;
  *(long *)(param_1 + 0x10) = lVar5;
  *param_1 = -(uint)bVar2 & 2;
  param_1[0xe] = -(uint)bVar3 & 2;
  return param_1;
}
