#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,size_t param_2)

{
  void *__ptr;
  undefined1 auVar1 [16];
  ulong local_60;
  ulong local_58;
  long local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  ulong local_30;
  
  if (param_2 == 0) {
    local_40 = (void *)0x0;
    local_50 = 0;
  }
  else {
    __ptr = calloc(param_2,1);
    if (__ptr == (void *)0x0) {
      local_40 = (void *)0x0;
      local_50 = 0;
    }
    else {
      for (local_60 = 0; local_58 = local_60, local_60 < param_2; local_60 = local_60 + 1) {
        while (local_58 = local_58 + 1, local_58 < param_2) {
          if (*(long *)(param_1 + local_60 * 8) == *(long *)(param_1 + local_58 * 8)) {
            *(undefined1 *)(local_60 + (long)__ptr) = 1;
            *(undefined1 *)(local_58 + (long)__ptr) = 1;
          }
        }
      }
      local_50 = 0;
      for (local_48 = 0; local_48 < param_2; local_48 = local_48 + 1) {
        if (*(char *)(local_48 + (long)__ptr) != '\x01') {
          local_50 = local_50 + 1;
        }
      }
      local_40 = (void *)0x0;
      if ((local_50 != 0) && (local_40 = malloc(local_50 << 3), local_40 != (void *)0x0)) {
        local_38 = 0;
        for (local_30 = 0; local_30 < param_2; local_30 = local_30 + 1) {
          if (*(char *)(local_30 + (long)__ptr) != '\x01') {
            *(undefined8 *)(local_38 * 8 + (long)local_40) = *(undefined8 *)(param_1 + local_30 * 8)
            ;
            local_38 = local_38 + 1;
          }
        }
      }
      free(__ptr);
      if (local_40 == (void *)0x0) {
        local_50 = 0;
      }
    }
  }
  auVar1._8_8_ = local_50;
  auVar1._0_8_ = local_40;
  return auVar1;
}
