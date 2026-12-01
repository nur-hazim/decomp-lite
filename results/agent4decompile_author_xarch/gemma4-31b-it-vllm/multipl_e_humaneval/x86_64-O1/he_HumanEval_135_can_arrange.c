#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_135_can_arrange(long param_1,ulong param_2)

{
  long lVar1;
  
  if (param_2 < 2) {
    return -1;
  }
  lVar1 = param_2 - 1;
  if (lVar1 < 1) {
    lVar1 = -1;
  }
  else {
    while (*(long *)(param_1 + -8 + lVar1 * 8) <= *(long *)(param_1 + lVar1 * 8)) {
      lVar1 = lVar1 + -1;
      if (lVar1 == 0) {
        return -1;
      }
    }
  }
  return lVar1;
}
