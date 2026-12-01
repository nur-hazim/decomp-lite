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
    return 0;
  }
  puVar1 = param_1 + param_2;
  lVar5 = 0;
  do {
    while ((uVar3 = *param_1, (long)uVar3 < 0xb || ((uVar3 & 1) == 0))) {
      param_1 = param_1 + 1;
      if (param_1 == puVar1) {
        return lVar5;
      }
    }
    do {
      uVar4 = uVar3 / 10;
      bVar2 = 99 < (long)uVar3;
      uVar3 = uVar4;
    } while (bVar2);
    lVar5 = (lVar5 + 1) - (ulong)((uVar4 & 1) == 0);
    param_1 = param_1 + 1;
  } while (param_1 != puVar1);
  return lVar5;
}
