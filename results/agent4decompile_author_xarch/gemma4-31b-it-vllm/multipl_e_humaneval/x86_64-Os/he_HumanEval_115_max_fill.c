#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_115_max_fill(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = 0;
  for (lVar4 = 0; param_2 != lVar4; lVar4 = lVar4 + 1) {
    lVar1 = 0;
    for (lVar2 = 0; lVar2 != param_1[1]; lVar2 = lVar2 + 1) {
      if (*(long *)(*param_1 + lVar2 * 8) == 1) {
        lVar1 = lVar1 + 1;
      }
    }
    if (0 < lVar1) {
      lVar3 = lVar3 + (lVar1 + -1 + param_3) / param_3;
    }
    param_1 = param_1 + 2;
  }
  return lVar3;
}
