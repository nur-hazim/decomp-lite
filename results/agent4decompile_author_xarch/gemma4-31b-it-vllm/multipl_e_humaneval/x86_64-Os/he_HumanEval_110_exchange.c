#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_110_exchange(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = 0;
  for (lVar1 = 0; param_2 != lVar1; lVar1 = lVar1 + 1) {
    uVar4 = (uVar4 + 1) - (ulong)((*(ulong *)(param_1 + lVar1 * 8) & 1) == 0);
  }
  uVar3 = 0;
  for (lVar1 = 0; param_4 != lVar1; lVar1 = lVar1 + 1) {
    uVar3 = uVar3 + ((*(ulong *)(param_3 + lVar1 * 8) & 1) == 0);
  }
  puVar2 = &DAT_00102004;
  if (uVar4 <= uVar3) {
    puVar2 = &DAT_00102000;
  }
  return puVar2;
}
