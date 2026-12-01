#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(long param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_30 = 0;
  local_28 = 1;
  for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
    local_30 = local_30 + *(long *)(param_1 + local_20 * 8);
    local_28 = *(long *)(param_1 + local_20 * 8) * local_28;
  }
  auVar1._8_8_ = local_28;
  auVar1._0_8_ = local_30;
  return auVar1;
}
