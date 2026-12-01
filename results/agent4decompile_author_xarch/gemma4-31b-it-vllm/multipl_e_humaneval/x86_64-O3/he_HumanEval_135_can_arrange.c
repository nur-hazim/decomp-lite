#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_135_can_arrange(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if ((1 < param_2) && (lVar2 = param_2 - 1, 0 < lVar2)) {
    lVar3 = *(long *)(param_1 + -8 + param_2 * 8);
    do {
      lVar1 = *(long *)(param_1 + -8 + lVar2 * 8);
      if (lVar3 < lVar1) {
        return lVar2;
      }
      lVar2 = lVar2 + -1;
      lVar3 = lVar1;
    } while (lVar2 != 0);
  }
  return -1;
}
