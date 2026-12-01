#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2,long param_3,ulong param_4)

{
  size_t sVar1;
  undefined1 auVar2 [16];
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  
  local_28 = 0;
  for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
    if (*(long *)(param_1 + local_20 * 8) != 0) {
      sVar1 = strlen(*(char **)(param_1 + local_20 * 8));
      local_28 = local_28 + sVar1;
    }
  }
  local_18 = 0;
  for (local_10 = 0; local_10 < param_4; local_10 = local_10 + 1) {
    if (*(long *)(param_3 + local_10 * 8) != 0) {
      sVar1 = strlen(*(char **)(param_3 + local_10 * 8));
      local_18 = local_18 + sVar1;
    }
  }
  if (local_28 <= local_18) {
    param_3 = param_1;
    param_4 = param_2;
  }
  auVar2._8_8_ = param_4;
  auVar2._0_8_ = param_3;
  return auVar2;
}
