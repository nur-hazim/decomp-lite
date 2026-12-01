#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_13_greatest_common_divisor(long param_1, long param_2)
{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = -param_1;
  if (-param_1 < 0) {
    lVar1 = param_1;
  }
  lVar2 = -param_2;
  if (-param_2 < 0) {
    lVar2 = param_2;
  }
  while (lVar2 != 0) {
    lVar3 = lVar1 % lVar2;
    lVar1 = lVar2;
    lVar2 = lVar3;
  }
  return lVar1;
}
