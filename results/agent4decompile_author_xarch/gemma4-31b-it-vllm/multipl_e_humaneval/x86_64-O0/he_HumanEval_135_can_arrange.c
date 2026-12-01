#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_135_can_arrange(long param_1,ulong param_2)

{
  ulong local_10;
  
  if (param_2 < 2) {
    local_10 = 0xffffffffffffffff;
  }
  else {
    do {
      local_10 = param_2 - 1;
      if ((long)local_10 < 1) {
        return 0xffffffffffffffff;
      }
      param_2 = local_10;
    } while (*(long *)(param_1 + local_10 * 8 + -8) <= *(long *)(param_1 + local_10 * 8));
  }
  return local_10;
}
