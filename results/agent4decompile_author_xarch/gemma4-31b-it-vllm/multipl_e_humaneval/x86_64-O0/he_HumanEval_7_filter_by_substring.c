#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,ulong param_2,char *param_3)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  long local_40;
  ulong local_38;
  void *local_28;
  long local_20;
  
  if ((param_2 == 0) || (param_3 == (char *)0x0)) {
    local_28 = (void *)0x0;
    local_20 = 0;
  }
  else {
    local_28 = malloc(param_2 << 3);
    if (local_28 == (void *)0x0) {
      local_28 = (void *)0x0;
      local_20 = 0;
    }
    else {
      local_40 = 0;
      for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
        if ((*(long *)(param_1 + local_38 * 8) != 0) &&
           (pcVar1 = strstr(*(char **)(param_1 + local_38 * 8),param_3), pcVar1 != (char *)0x0)) {
          *(undefined8 *)(local_40 * 8 + (long)local_28) = *(undefined8 *)(param_1 + local_38 * 8);
          local_40 = local_40 + 1;
        }
      }
      local_20 = local_40;
      if (local_40 == 0) {
        free(local_28);
        local_28 = (void *)0x0;
        local_20 = 0;
      }
    }
  }
  auVar2._8_8_ = local_20;
  auVar2._0_8_ = local_28;
  return auVar2;
}
