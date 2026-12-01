#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_110_exchange(long param_1,ulong param_2,long param_3,ulong param_4)

{
  undefined *puVar1;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  
  local_28 = 0;
  for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
    if ((*(ulong *)(param_1 + local_20 * 8) & 1) != 0) {
      local_28 = local_28 + 1;
    }
  }
  local_18 = 0;
  for (local_10 = 0; local_10 < param_4; local_10 = local_10 + 1) {
    if ((*(ulong *)(param_3 + local_10 * 8) & 1) == 0) {
      local_18 = local_18 + 1;
    }
  }
  if (local_18 < local_28) {
    puVar1 = &DAT_00102004;
  }
  else {
    puVar1 = &DAT_00102000;
  }
  return puVar1;
}
