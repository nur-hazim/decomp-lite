#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_0010122f(long param_1,ulong param_2)

{
  size_t sVar1;
  undefined1 auVar2 [16];
  void *local_38;
  size_t local_30;
  ulong local_28;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    local_38 = (void *)0x0;
    local_30 = 0;
  }
  else {
    local_38 = malloc(param_2 << 3);
    if (local_38 == (void *)0x0) {
      local_38 = (void *)0x0;
      local_30 = 0;
    }
    else {
      local_30 = 0;
      for (local_28 = 0; local_28 < param_2; local_28 = local_28 + 1) {
        if ((*(long *)(param_1 + local_28 * 8) != 0) &&
           (sVar1 = strlen(*(char **)(param_1 + local_28 * 8)), (sVar1 & 1) == 0)) {
          *(undefined8 *)(local_30 * 8 + (long)local_38) = *(undefined8 *)(param_1 + local_28 * 8);
          local_30 = local_30 + 1;
        }
      }
      if (local_30 == 0) {
        free(local_38);
        local_38 = (void *)0x0;
      }
      else {
        qsort(local_38,local_30,8,FUN_00101199);
      }
    }
  }
  auVar2._8_8_ = local_30;
  auVar2._0_8_ = local_38;
  return auVar2;
}
