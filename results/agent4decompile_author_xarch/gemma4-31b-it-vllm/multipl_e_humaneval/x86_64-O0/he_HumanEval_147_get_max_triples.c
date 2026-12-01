#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_147_get_max_triples(long param_1)
{
  long lVar1;
  long local_28;
  
  lVar1 = (param_1 + 1) / 3;
  param_1 = param_1 - lVar1;
  local_28 = 0;
  if (2 < lVar1) {
    local_28 = ((lVar1 - 1) * lVar1 * (lVar1 - 2)) / 6;
  }
  if (2 < param_1) {
    local_28 = local_28 + ((param_1 - 1) * param_1 * (param_1 - 2)) / 6;
  }
  return local_28;
}
