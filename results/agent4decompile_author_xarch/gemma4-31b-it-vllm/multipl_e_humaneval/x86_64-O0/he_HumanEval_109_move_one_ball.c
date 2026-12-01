#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_109_move_one_ball(long param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined4 local_1c;
  undefined8 local_18;
  
  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    local_1c = 0;
    for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
      if (*(long *)(((local_18 + 1) % param_2) * 8 + param_1) < *(long *)(param_1 + local_18 * 8)) {
        local_1c = local_1c + 1;
      }
    }
    uVar1 = CONCAT71((int7)(local_18 >> 8),local_1c < 2);
  }
  return uVar1;
}
