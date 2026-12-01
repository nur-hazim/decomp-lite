#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

long he_HumanEval_131_digits(long param_1)
{
  bool bVar1;
  long local_20;
  long local_18;
  
  local_20 = 1;
  bVar1 = false;
  local_18 = param_1;
  if (param_1 == 0) {
    local_20 = 0;
  }
  else {
    for (; 0 < local_18; local_18 = local_18 / 10) {
      if ((local_18 % 10 & 1U) != 0) {
        local_20 = local_20 * (local_18 % 10);
        bVar1 = true;
      }
    }
    if (!bVar1) {
      local_20 = 0;
    }
  }
  return local_20;
}
