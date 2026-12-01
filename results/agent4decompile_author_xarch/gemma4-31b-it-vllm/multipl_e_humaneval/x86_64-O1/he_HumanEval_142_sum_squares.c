#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_142_sum_squares(long param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if (param_2 == 0) {
    lVar4 = 0;
  }
  else {
    uVar2 = 0;
    lVar4 = 0;
    do {
      lVar3 = *(long *)(param_1 + uVar2 * 8);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar2;
      if (uVar2 == (SUB168(auVar1 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe) + uVar2 / 3
         ) {
        lVar3 = lVar3 * lVar3;
      }
      else if ((uVar2 & 3) == 0) {
        lVar3 = lVar3 * lVar3 * lVar3;
      }
      lVar4 = lVar4 + lVar3;
      uVar2 = uVar2 + 1;
    } while (param_2 != uVar2);
  }
  return lVar4;
}
