#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_63_fibfib(ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = 0;
  if ((1 < param_1) && (lVar3 = 1, param_1 != 2)) {
    if ((long)param_1 < 3) {
      lVar3 = 0;
    }
    else {
      lVar5 = 3;
      lVar1 = 0;
      lVar2 = 0;
      lVar4 = lVar3;
      do {
        lVar3 = lVar4 + lVar1 + lVar2;
        lVar5 = lVar5 + 1;
        lVar1 = lVar2;
        lVar2 = lVar4;
        lVar4 = lVar3;
      } while (param_1 + 1 != lVar5);
    }
  }
  return lVar3;
}
