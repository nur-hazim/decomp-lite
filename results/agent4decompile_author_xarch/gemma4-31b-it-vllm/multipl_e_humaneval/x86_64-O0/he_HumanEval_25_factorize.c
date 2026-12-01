#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(ulong param_1)

{
  void *pvVar1;
  undefined1 auVar2 [16];
  ulong local_40;
  long local_38;
  long local_30;
  void *local_18;
  
  if ((long)param_1 < 2) {
    local_38 = 0;
    local_18 = (void *)0x0;
  }
  else {
    local_18 = malloc(0x200);
    if (local_18 == (void *)0x0) {
      local_38 = 0;
      local_18 = (void *)0x0;
    }
    else {
      local_38 = 0;
      for (local_40 = param_1; (local_40 & 1) == 0; local_40 = (long)local_40 / 2) {
        *(undefined8 *)((long)local_18 + local_38 * 8) = 2;
        local_38 = local_38 + 1;
      }
      for (local_30 = 3; local_30 * local_30 <= (long)local_40; local_30 = local_30 + 2) {
        for (; (long)local_40 % local_30 == 0; local_40 = (long)local_40 / local_30) {
          *(long *)(local_38 * 8 + (long)local_18) = local_30;
          local_38 = local_38 + 1;
        }
      }
      if (1 < (long)local_40) {
        *(ulong *)(local_38 * 8 + (long)local_18) = local_40;
        local_38 = local_38 + 1;
      }
      if (local_38 == 0) {
        free(local_18);
        local_18 = (void *)0x0;
      }
      else {
        pvVar1 = realloc(local_18,local_38 * 8);
        if (pvVar1 != (void *)0x0) {
          local_18 = pvVar1;
        }
      }
    }
  }
  auVar2._8_8_ = local_38;
  auVar2._0_8_ = local_18;
  return auVar2;
}
