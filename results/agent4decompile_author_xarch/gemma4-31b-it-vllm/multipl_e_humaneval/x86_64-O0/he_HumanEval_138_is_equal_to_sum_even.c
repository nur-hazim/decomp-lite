#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

int he_HumanEval_138_is_equal_to_sum_even(unsigned long param_1)
{
  int uVar1;
  
  if (((long)param_1 < 8) || ((param_1 & 1) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
