#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_139_special_factorial(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (0 < param_1) {
    lVar1 = 1;
    lVar3 = 1;
    lVar2 = 1;
    do {
      lVar3 = lVar3 * lVar1;
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 * lVar3;
    } while (param_1 + 1 != lVar1);
    return lVar2;
  }
  return 1;
}
