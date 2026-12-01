#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_135_can_arrange(long param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = 0xffffffffffffffff;
  if (1 < param_2) {
    do {
      uVar1 = param_2 - 1;
      if ((long)uVar1 < 1) {
        return 0xffffffffffffffff;
      }
      param_2 = uVar1;
    } while (*(long *)(param_1 + -8 + uVar1 * 8) <= *(long *)(param_1 + uVar1 * 8));
  }
  return uVar1;
}
