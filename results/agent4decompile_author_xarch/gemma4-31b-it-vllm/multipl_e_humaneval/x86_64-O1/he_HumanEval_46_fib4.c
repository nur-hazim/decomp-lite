#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_46_fib4(ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = 0;
  if (1 < param_1) {
    if (param_1 == 2) {
      lVar3 = 2;
    }
    else if (3 < (long)param_1) {
      lVar6 = 4;
      lVar1 = 0;
      lVar2 = 0;
      lVar5 = 2;
      do {
        lVar4 = lVar3;
        lVar3 = lVar4 + lVar1 + lVar2 + lVar5;
        lVar6 = lVar6 + 1;
        lVar1 = lVar2;
        lVar2 = lVar5;
        lVar5 = lVar4;
      } while (param_1 + 1 != lVar6);
    }
  }
  return lVar3;
}
