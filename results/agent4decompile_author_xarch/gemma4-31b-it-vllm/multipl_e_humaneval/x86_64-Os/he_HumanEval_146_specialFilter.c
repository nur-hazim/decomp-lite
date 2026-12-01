#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_146_specialFilter(long param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = 0;
  for (lVar4 = 0; param_2 != lVar4; lVar4 = lVar4 + 1) {
    uVar3 = *(ulong *)(param_1 + lVar4 * 8);
    if ((10 < (long)uVar3) && (((long)uVar3 % 10 & 1U) != 0)) {
      do {
        uVar2 = (long)uVar3 / 10;
        bVar1 = 99 < (long)uVar3;
        uVar3 = uVar2;
      } while (bVar1);
      lVar5 = (lVar5 + 1) - (ulong)((uVar2 & 1) == 0);
    }
  }
  return lVar5;
}
