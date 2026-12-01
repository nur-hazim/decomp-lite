#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_76_is_simple_power(long param_1,long param_2)

{
  bool bVar1;
  long local_18;
  
  if (param_1 == 1) {
    bVar1 = true;
  }
  else if (param_2 == 0) {
    bVar1 = param_1 == 0;
  }
  else if (param_2 == 1) {
    bVar1 = param_1 == 1;
  }
  else if (param_2 == -1) {
    if ((param_1 == 1) || (param_1 == -1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    local_18 = param_1;
    if (param_1 == 0) {
      bVar1 = false;
    }
    else {
      do {
        if (local_18 % param_2 != 0) {
          return false;
        }
        local_18 = local_18 / param_2;
      } while (local_18 != 1);
      bVar1 = true;
    }
  }
  return bVar1;
}
