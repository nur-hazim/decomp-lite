#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_24_largest_divisor(long param_1)

{
  long lVar1;
  long local_10;
  
  if (param_1 < 2) {
    lVar1 = 0;
  }
  else {
    for (local_10 = 2; local_10 * local_10 <= param_1; local_10 = local_10 + 1) {
      if (param_1 % local_10 == 0) {
        return param_1 / local_10;
      }
    }
    lVar1 = 1;
  }
  return lVar1;
}
