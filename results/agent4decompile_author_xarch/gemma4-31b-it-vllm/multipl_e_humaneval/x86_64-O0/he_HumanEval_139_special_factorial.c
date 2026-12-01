#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_139_special_factorial(long param_1)
{
  long local_20;
  long local_18;
  long local_10;
  
  local_20 = 1;
  local_18 = 1;
  for (local_10 = 1; local_10 <= param_1; local_10 = local_10 + 1) {
    local_18 = local_18 * local_10;
    local_20 = local_20 * local_18;
  }
  return local_20;
}
