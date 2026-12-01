#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  long local_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  long local_40;
  ulong local_38;
  long local_30;
  
  local_60 = 0;
  for (local_58 = 0; local_58 < param_2; local_58 = local_58 + 1) {
    plVar3 = (long *)(param_1 + local_58 * 0x10);
    for (local_50 = 0; local_50 < (ulong)plVar3[1]; local_50 = local_50 + 1) {
      if (param_3 == *(long *)(*plVar3 + local_50 * 8)) {
        local_60 = local_60 + 1;
      }
    }
  }
  local_48 = (void *)0x0;
  if (local_60 != 0) {
    local_48 = malloc(local_60 << 4);
  }
  local_40 = 0;
  for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
    plVar3 = (long *)(param_1 + local_38 * 0x10);
    local_30 = plVar3[1];
    lVar1 = *plVar3;
    while (local_30 = local_30 + -1, -1 < local_30) {
      if (param_3 == *(long *)(lVar1 + local_30 * 8)) {
        *(ulong *)(local_40 * 0x10 + (long)local_48) = local_38;
        *(long *)((long)local_48 + local_40 * 0x10 + 8) = local_30;
        local_40 = local_40 + 1;
      }
    }
  }
  auVar2._8_8_ = local_60;
  auVar2._0_8_ = local_48;
  return auVar2;
}
