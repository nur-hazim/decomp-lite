#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_59_largest_prime_factor(ulong param_1)

{
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_18 = 0xffffffffffffffff;
  for (local_20 = param_1; (local_20 & 1) == 0; local_20 = (long)local_20 / 2) {
    local_18 = 2;
  }
  for (local_10 = 3; (long)(local_10 * local_10) <= (long)local_20; local_10 = local_10 + 2) {
    for (; (long)local_20 % (long)local_10 == 0; local_20 = (long)local_20 / (long)local_10) {
      local_18 = local_10;
    }
  }
  if (1 < (long)local_20) {
    local_18 = local_20;
  }
  return local_18;
}
