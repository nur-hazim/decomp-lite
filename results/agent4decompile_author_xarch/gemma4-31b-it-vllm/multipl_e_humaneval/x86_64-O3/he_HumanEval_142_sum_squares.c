#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_142_sum_squares(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  if (param_2 != 0) {
    uVar1 = 0;
    lVar2 = 0;
    do {
      lVar3 = *(long *)(param_1 + uVar1 * 8);
      if (uVar1 * -0x5555555555555555 < 0x5555555555555556) {
        lVar3 = lVar3 * lVar3;
      }
      else if ((uVar1 & 3) == 0) {
        lVar3 = lVar3 * lVar3 * lVar3;
      }
      lVar2 = lVar2 + lVar3;
      uVar1 = uVar1 + 1;
    } while (param_2 != uVar1);
    return lVar2;
  }
  return 0;
}
