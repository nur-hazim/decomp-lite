#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_126_is_sorted(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar2 = 1;
  if (1 < param_2) {
    uVar3 = 0;
    while( true ) {
      lVar1 = *(long *)(param_1 + uVar3 * 8);
      uVar4 = uVar3 + 1;
      if ((*(long *)(param_1 + uVar4 * 8) < lVar1) ||
         ((uVar3 + 2 < param_2 && (lVar1 == *(long *)(param_1 + 8 + uVar4 * 8))))) break;
      uVar3 = uVar4;
      if (param_2 - 1 <= uVar4) {
        return 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
