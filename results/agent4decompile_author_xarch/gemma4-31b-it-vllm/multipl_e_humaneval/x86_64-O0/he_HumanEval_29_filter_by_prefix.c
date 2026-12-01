#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,ulong param_2,char *param_3)

{
  int iVar1;
  size_t __n;
  undefined1 auVar2 [16];
  long local_58;
  ulong local_50;
  void *local_48;
  long local_40;
  ulong local_38;
  
  if (param_3 == (char *)0x0) {
    local_48 = (void *)0x0;
    local_58 = 0;
  }
  else {
    __n = strlen(param_3);
    local_58 = 0;
    for (local_50 = 0; local_50 < param_2; local_50 = local_50 + 1) {
      if ((*(long *)(param_1 + local_50 * 8) != 0) &&
         (iVar1 = strncmp(*(char **)(param_1 + local_50 * 8),param_3,__n), iVar1 == 0)) {
        local_58 = local_58 + 1;
      }
    }
    local_48 = (void *)0x0;
    if (local_58 != 0) {
      local_48 = malloc(local_58 << 3);
      if (local_48 == (void *)0x0) {
        local_48 = (void *)0x0;
        local_58 = 0;
      }
      else {
        local_40 = 0;
        for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
          if ((*(long *)(param_1 + local_38 * 8) != 0) &&
             (iVar1 = strncmp(*(char **)(param_1 + local_38 * 8),param_3,__n), iVar1 == 0)) {
            *(undefined8 *)(local_40 * 8 + (long)local_48) = *(undefined8 *)(param_1 + local_38 * 8)
            ;
            local_40 = local_40 + 1;
          }
        }
      }
    }
  }
  auVar2._8_8_ = local_58;
  auVar2._0_8_ = local_48;
  return auVar2;
}
