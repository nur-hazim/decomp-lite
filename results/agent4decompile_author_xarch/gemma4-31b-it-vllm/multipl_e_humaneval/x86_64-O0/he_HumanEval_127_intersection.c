#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_127_intersection(long param_1,long param_2,long param_3,long param_4)

{
  undefined *puVar1;
  long local_28;
  
  if (param_1 <= param_3) {
    param_1 = param_3;
  }
  if (param_4 <= param_2) {
    param_2 = param_4;
  }
  if (param_2 < param_1) {
    puVar1 = &DAT_00102000;
  }
  else {
    param_2 = param_2 - param_1;
    if (param_2 < 2) {
      puVar1 = &DAT_00102000;
    }
    else {
      for (local_28 = 2; local_28 * local_28 <= param_2; local_28 = local_28 + 1) {
        if (param_2 % local_28 == 0) {
          return &DAT_00102000;
        }
      }
      puVar1 = &DAT_00102003;
    }
  }
  return puVar1;
}
