#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 he_HumanEval_57_monotonic(long param_1,ulong param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  ulong local_10;
  
  if (param_2 < 2) {
    uVar3 = 1;
  }
  else {
    bVar1 = true;
    bVar2 = true;
    for (local_10 = 0; local_10 < param_2 - 1; local_10 = local_10 + 1) {
      if (*(long *)(param_1 + (local_10 + 1) * 8) < *(long *)(param_1 + local_10 * 8)) {
        bVar1 = false;
      }
      if (*(long *)(param_1 + local_10 * 8) < *(long *)(param_1 + (local_10 + 1) * 8)) {
        bVar2 = false;
      }
      if ((!bVar1) && (!bVar2)) {
        return 0;
      }
    }
    if ((bVar1) || (bVar2)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
