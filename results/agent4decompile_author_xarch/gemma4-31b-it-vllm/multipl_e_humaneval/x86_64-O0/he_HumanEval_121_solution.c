#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_121_solution(long param_1,ulong param_2)

{
  undefined8 local_18;
  undefined8 local_10;
  
  local_18 = 0;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 2) {
    if ((*(ulong *)(param_1 + local_10 * 8) & 1) != 0) {
      local_18 = local_18 + *(long *)(param_1 + local_10 * 8);
    }
  }
  return local_18;
}
