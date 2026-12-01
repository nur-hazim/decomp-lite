#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_43_pairs_sum_to_zero(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = 0;
  do {
    uVar2 = uVar2 + 1;
    if (param_2 == uVar2) {
      return 0;
    }
    uVar1 = uVar2;
    do {
      if (*(long *)(param_1 + -8 + uVar2 * 8) + *(long *)(param_1 + uVar1 * 8) == 0) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  } while( true );
}
