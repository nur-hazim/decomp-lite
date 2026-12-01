#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(long param_1)

{
  undefined1 auVar1 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_48 = 0;
  local_40 = 0;
  for (local_38 = 1; (long)local_38 <= param_1; local_38 = local_38 + 1) {
    local_30 = 0;
    for (local_28 = local_38; 0 < (long)local_28; local_28 = (long)local_28 / 10) {
      local_30 = local_30 * 10 + (long)local_28 % 10;
    }
    if (local_38 == local_30) {
      if ((local_38 & 1) == 0) {
        local_48 = local_48 + 1;
      }
      else {
        local_40 = local_40 + 1;
      }
    }
  }
  auVar1._8_8_ = local_40;
  auVar1._0_8_ = local_48;
  return auVar1;
}
