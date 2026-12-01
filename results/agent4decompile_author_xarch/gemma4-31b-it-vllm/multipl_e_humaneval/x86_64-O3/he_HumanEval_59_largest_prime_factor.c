#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_59_largest_prime_factor(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  if ((param_1 & 1) == 0) {
    do {
      uVar1 = param_1 - ((long)param_1 >> 0x3f);
      param_1 = (long)param_1 / 2;
    } while ((uVar1 & 2) == 0);
    uVar1 = 2;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  uVar2 = 3;
  if (8 < (long)param_1) {
    do {
      for (; (long)param_1 % (long)uVar2 == 0; param_1 = (long)param_1 / (long)uVar2) {
        uVar1 = uVar2;
      }
      uVar2 = uVar2 + 2;
    } while (uVar2 * uVar2 - param_1 == 0 || (long)(uVar2 * uVar2) < (long)param_1);
  }
  if ((long)param_1 < 2) {
    param_1 = uVar1;
  }
  return param_1;
}
