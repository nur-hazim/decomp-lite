#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_35_max_element(long *param_1,ulong param_2)

{
  long local_18;
  ulong local_10;
  
  if (param_2 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *param_1;
    for (local_10 = 1; local_10 < param_2; local_10 = local_10 + 1) {
      if (local_18 < param_1[local_10]) {
        local_18 = param_1[local_10];
      }
    }
  }
  return local_18;
}
