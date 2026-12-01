#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_126_is_sorted(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  bool bVar4;
  
  uVar2 = 1;
  if (1 < param_2) {
    uVar3 = 2;
    while( true ) {
      lVar1 = *(long *)(param_1 + -0x10 + uVar3 * 8);
      if (*(long *)(param_1 + -8 + uVar3 * 8) < lVar1) {
        return 0;
      }
      if ((uVar3 < param_2) && (lVar1 == *(long *)(param_1 + uVar3 * 8))) break;
      bVar4 = uVar3 == param_2;
      uVar3 = uVar3 + 1;
      if (bVar4) {
        return 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
