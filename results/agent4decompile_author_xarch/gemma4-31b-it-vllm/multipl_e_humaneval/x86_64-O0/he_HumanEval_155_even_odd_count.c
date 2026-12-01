#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(ulong param_1)

{
  undefined1 auVar1 [16];
  ulong local_28;
  long local_18;
  long local_10;
  
  local_18 = 0;
  local_10 = 0;
  if (param_1 == 0) {
    local_18 = 1;
    local_10 = 0;
  }
  else {
    local_28 = param_1;
    if ((long)param_1 < 0) {
      local_28 = -param_1;
    }
    for (; local_28 != 0; local_28 = local_28 / 10) {
      if ((local_28 % 10 & 1) == 0) {
        local_18 = local_18 + 1;
      }
      else {
        local_10 = local_10 + 1;
      }
    }
  }
  auVar1._8_8_ = local_10;
  auVar1._0_8_ = local_18;
  return auVar1;
}
