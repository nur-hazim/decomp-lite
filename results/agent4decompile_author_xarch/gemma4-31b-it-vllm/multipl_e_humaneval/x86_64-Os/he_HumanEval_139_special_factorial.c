#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_139_special_factorial(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = 1;
  lVar3 = 1;
  for (lVar1 = 1; lVar1 <= param_1; lVar1 = lVar1 + 1) {
    lVar2 = lVar2 * lVar1;
    lVar3 = lVar3 * lVar2;
  }
  return lVar3;
}
