#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_55_fib(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = 0;
  if ((0 < param_1) && (lVar1 = 1, param_1 != 1)) {
    lVar4 = 2;
    lVar1 = 1;
    lVar3 = 0;
    do {
      lVar2 = lVar1;
      lVar1 = lVar2 + lVar3;
      lVar4 = lVar4 + 1;
      lVar3 = lVar2;
    } while (lVar4 <= param_1);
  }
  return lVar1;
}
