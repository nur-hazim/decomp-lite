#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_147_get_max_triples(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = (param_1 + 1) / 3;
  lVar3 = param_1 - lVar1;
  lVar2 = 0;
  if (7 < param_1) {
    lVar2 = ((lVar1 + -1) * lVar1 * (lVar1 + -2)) / 6;
  }
  if (2 < lVar3) {
    lVar2 = lVar2 + ((lVar3 + -1) * lVar3 * (lVar3 + -2)) / 6;
  }
  return lVar2;
}
