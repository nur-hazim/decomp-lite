#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint he_HumanEval_138_is_equal_to_sum_even(long param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (7 < param_1) {
    uVar1 = ~(uint)param_1 & 1;
  }
  return uVar1;
}
