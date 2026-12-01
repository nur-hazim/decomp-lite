#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(ulong param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_58 = 0x10;
  local_50 = 0;
  local_48 = malloc(0x80);
  local_40 = param_1;
  while (local_40 != 1) {
    if ((local_40 & 1) != 0) {
      if (local_50 == local_58) {
        local_48 = realloc(local_48,local_58 << 4);
        local_58 = local_58 * 2;
      }
      *(ulong *)(local_50 * 8 + (long)local_48) = local_40;
      local_50 = local_50 + 1;
    }
    if ((local_40 & 1) == 0) {
      local_40 = (long)local_40 / 2;
    }
    else {
      local_40 = local_40 * 3 + 1;
    }
  }
  if (local_50 == local_58) {
    local_48 = realloc(local_48,(local_58 + 1) * 8);
  }
  *(undefined8 *)((long)local_48 + local_50 * 8) = 1;
  for (local_38 = 1; local_38 < local_50 + 1U; local_38 = local_38 + 1) {
    lVar1 = *(long *)((long)local_48 + local_38 * 8);
    uVar3 = local_38;
    while ((local_30 = uVar3 - 1, -1 < (long)local_30 &&
           (lVar1 < *(long *)((long)local_48 + local_30 * 8)))) {
      *(undefined8 *)((long)local_48 + uVar3 * 8) = *(undefined8 *)((long)local_48 + local_30 * 8);
      uVar3 = local_30;
    }
    *(long *)(uVar3 * 8 + (long)local_48) = lVar1;
  }
  auVar2._8_8_ = local_50 + 1U;
  auVar2._0_8_ = local_48;
  return auVar2;
}
