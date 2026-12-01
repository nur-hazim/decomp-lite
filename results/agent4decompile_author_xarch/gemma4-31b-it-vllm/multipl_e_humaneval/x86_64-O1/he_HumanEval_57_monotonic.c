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
  
  bVar6 = 1;
  if (1 < param_2) {
    lVar3 = 0;
    bVar5 = 1;
    bVar4 = 1;
    do {
      if (lVar3 == param_2 - 1) {
        return bVar4 | bVar5;
      }
      lVar1 = *(long *)(param_1 + lVar3 * 8);
      lVar3 = lVar3 + 1;
      lVar2 = *(long *)(param_1 + lVar3 * 8);
      if (lVar2 < lVar1) {
        bVar4 = 0;
      }
      else if (lVar1 < lVar2) {
        bVar5 = 0;
      }
      bVar6 = 0;
    } while (bVar5 != 0 || bVar4 != 0);
  }
  return bVar6;
}
