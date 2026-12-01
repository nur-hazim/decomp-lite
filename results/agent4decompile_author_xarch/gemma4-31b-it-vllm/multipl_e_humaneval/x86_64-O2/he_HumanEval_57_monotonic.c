#include <string.h>
#include <stdlib.h>
#include <stdio.h>

byte he_HumanEval_57_monotonic(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar5 = 1;
  if (1 < param_2) {
    lVar3 = 0;
    bVar7 = 1;
    bVar4 = 1;
    while( true ) {
      lVar1 = *(long *)(param_1 + lVar3 * 8);
      lVar3 = lVar3 + 1;
      lVar2 = *(long *)(param_1 + lVar3 * 8);
      if (lVar2 < lVar1) {
        bVar4 = 0;
        bVar6 = bVar7;
      }
      else if (lVar1 < lVar2) {
        bVar7 = 0;
        bVar6 = bVar4;
      }
      else {
        bVar6 = bVar4 | bVar7;
      }
      bVar5 = 0;
      if (bVar6 == 0) break;
      if (lVar3 == param_2 - 1) {
        return bVar7 | bVar4;
      }
    }
  }
  return bVar5;
}
