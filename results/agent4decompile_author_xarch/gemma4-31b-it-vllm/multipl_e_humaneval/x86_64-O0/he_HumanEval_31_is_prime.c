#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_31_is_prime(ulong param_1)

{
  undefined8 uVar1;
  long local_10;
  
  if ((long)param_1 < 2) {
    uVar1 = 0;
  }
  else if ((long)param_1 < 4) {
    uVar1 = 1;
  }
  else if (((param_1 & 1) == 0) || ((long)param_1 % 3 == 0)) {
    uVar1 = 0;
  }
  else {
    for (local_10 = 5; local_10 * local_10 <= (long)param_1; local_10 = local_10 + 6) {
      if (((long)param_1 % local_10 == 0) || ((long)param_1 % (local_10 + 2) == 0)) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}
