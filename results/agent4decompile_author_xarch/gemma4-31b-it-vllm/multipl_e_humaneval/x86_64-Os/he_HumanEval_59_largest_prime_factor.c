#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_59_largest_prime_factor(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = 0xffffffffffffffff;
  for (; (param_1 & 1) == 0; param_1 = (long)param_1 / 2) {
    uVar4 = 2;
  }
  for (uVar3 = 3; uVar1 = uVar4, uVar2 = param_1,
      uVar3 * uVar3 - param_1 == 0 || (long)(uVar3 * uVar3) < (long)param_1; uVar3 = uVar3 + 2) {
    do {
      param_1 = uVar2;
      uVar4 = uVar1;
      uVar1 = uVar3;
      uVar2 = (long)param_1 / (long)uVar3;
    } while ((long)param_1 % (long)uVar3 == 0);
  }
  if ((long)param_1 < 2) {
    param_1 = uVar4;
  }
  return param_1;
}
