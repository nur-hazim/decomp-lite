#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_55_fib(long param_1)
{
  long lVar1;
  long local_28;
  long local_20;
  long local_18;
  
  if (param_1 < 1) {
    local_20 = 0;
  }
  else if (param_1 == 1) {
    local_20 = 1;
  }
  else {
    local_28 = 0;
    local_20 = 1;
    for (local_18 = 2; local_18 <= param_1; local_18 = local_18 + 1) {
      lVar1 = local_20 + local_28;
      local_28 = local_20;
      local_20 = lVar1;
    }
  }
  return local_20;
}
