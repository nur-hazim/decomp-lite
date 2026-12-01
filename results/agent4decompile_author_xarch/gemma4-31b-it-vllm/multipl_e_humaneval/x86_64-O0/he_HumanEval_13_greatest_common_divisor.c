#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_13_greatest_common_divisor(long param_1, long param_2)
{
  long lVar1;
  long local_20;
  long local_18;
  
  local_20 = param_1;
  if (param_1 < 0) {
    local_20 = -param_1;
  }
  local_18 = param_2;
  if (param_2 < 0) {
    local_18 = -param_2;
  }
  while (local_18 != 0) {
    lVar1 = local_20 % local_18;
    local_20 = local_18;
    local_18 = lVar1;
  }
  return local_20;
}
