#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_97_multiply(long param_1, long param_2)
{
  long local_18;
  long local_10;
  
  local_18 = param_1 % 10;
  if (local_18 < 0) {
    local_18 = -local_18;
  }
  local_10 = param_2 % 10;
  if (local_10 < 0) {
    local_10 = -local_10;
  }
  return local_18 * local_10;
}
