#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_59_largest_prime_factor(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  if ((param_1 & 1) == 0) {
    do {
      param_1 = (long)param_1 / 2;
    } while ((param_1 & 1) == 0);
    uVar2 = 2;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  uVar1 = 3;
  if (8 < (long)param_1) {
    do {
      for (; (long)param_1 % (long)uVar1 == 0; param_1 = (long)param_1 / (long)uVar1) {
        uVar2 = uVar1;
      }
      uVar1 = uVar1 + 2;
    } while (uVar1 * uVar1 - param_1 == 0 || (long)(uVar1 * uVar1) < (long)param_1);
  }
  if ((long)param_1 < 2) {
    param_1 = uVar2;
  }
  return param_1;
}
