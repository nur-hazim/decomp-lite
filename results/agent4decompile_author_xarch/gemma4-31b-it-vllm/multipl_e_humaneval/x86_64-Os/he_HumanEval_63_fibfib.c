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
  
  lVar1 = 0;
  if (1 < param_1) {
    if (param_1 != 2) {
      lVar3 = 0;
      lVar4 = 0;
      lVar5 = 1;
      for (lVar2 = 3; lVar2 <= (long)param_1; lVar2 = lVar2 + 1) {
        lVar1 = lVar3 + lVar4 + lVar5;
        lVar3 = lVar4;
        lVar4 = lVar5;
        lVar5 = lVar1;
      }
      return lVar1;
    }
    lVar1 = 1;
  }
  return lVar1;
}
