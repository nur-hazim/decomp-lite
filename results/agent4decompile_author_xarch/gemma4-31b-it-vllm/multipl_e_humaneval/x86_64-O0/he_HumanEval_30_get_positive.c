#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  long local_40;
  ulong local_38;
  void *local_30;
  long local_28;
  ulong local_20;
  
  local_40 = 0;
  for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
    if (0 < *(long *)(param_1 + local_38 * 8)) {
      local_40 = local_40 + 1;
    }
  }
  local_30 = (void *)0x0;
  if ((local_40 == 0) || (local_30 = malloc(local_40 << 3), local_30 != (void *)0x0)) {
    local_28 = 0;
    for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
      if (0 < *(long *)(param_1 + local_20 * 8)) {
        *(undefined8 *)(local_28 * 8 + (long)local_30) = *(undefined8 *)(param_1 + local_20 * 8);
        local_28 = local_28 + 1;
      }
    }
  }
  else {
    local_30 = (void *)0x0;
    local_40 = 0;
  }
  auVar1._8_8_ = local_40;
  auVar1._0_8_ = local_30;
  return auVar1;
}
