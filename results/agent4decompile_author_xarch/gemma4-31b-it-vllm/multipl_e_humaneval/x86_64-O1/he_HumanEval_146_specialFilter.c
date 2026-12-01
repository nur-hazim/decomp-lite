#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_146_specialFilter(ulong *param_1,long param_2)

{
  ulong *puVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  if (param_2 == 0) {
    lVar5 = 0;
  }
  else {
    puVar1 = param_1 + param_2;
    lVar5 = 0;
    do {
      uVar4 = *param_1;
      if ((10 < (long)uVar4) && ((uVar4 & 1) != 0)) {
        do {
          uVar3 = (long)uVar4 / 10;
          bVar2 = 99 < (long)uVar4;
          uVar4 = uVar3;
        } while (bVar2);
        lVar5 = (lVar5 + 1) - (ulong)((uVar3 & 1) == 0);
      }
      param_1 = param_1 + 1;
    } while (param_1 != puVar1);
  }
  return lVar5;
}
