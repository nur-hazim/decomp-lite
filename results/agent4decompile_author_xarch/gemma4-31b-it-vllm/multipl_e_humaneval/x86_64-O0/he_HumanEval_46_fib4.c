#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_46_fib4(long param_1)
{
  long lVar1;
  long local_38;
  long local_30;
  long local_28;
  long local_18;
  long local_10;
  
  if (param_1 == 0) {
    local_18 = 0;
  }
  else if (param_1 == 1) {
    local_18 = 0;
  }
  else if (param_1 == 2) {
    local_18 = 2;
  }
  else if (param_1 == 3) {
    local_18 = 0;
  }
  else {
    local_38 = 0;
    local_30 = 0;
    local_28 = 2;
    local_18 = 0;
    for (local_10 = 4; local_10 <= param_1; local_10 = local_10 + 1) {
      lVar1 = local_38 + local_30 + local_28;
      local_38 = local_30;
      local_30 = local_28;
      local_28 = local_18;
      local_18 = local_18 + lVar1;
    }
  }
  return local_18;
}
