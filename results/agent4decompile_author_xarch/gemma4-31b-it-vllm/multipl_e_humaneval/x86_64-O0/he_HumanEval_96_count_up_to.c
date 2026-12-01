#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(size_t param_1)

{
  undefined1 *__s;
  void *pvVar1;
  undefined1 auVar2 [16];
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  
  if ((long)param_1 < 3) {
    pvVar1 = (void *)0x0;
    local_48 = 0;
  }
  else {
    __s = malloc(param_1);
    if (__s == (undefined1 *)0x0) {
      pvVar1 = (void *)0x0;
      local_48 = 0;
    }
    else {
      memset(__s,1,param_1);
      __s[1] = 0;
      *__s = __s[1];
      for (local_58 = 2; local_58 * local_58 < (long)param_1; local_58 = local_58 + 1) {
        if (__s[local_58] != '\0') {
          for (local_50 = local_58 * local_58; local_50 < (long)param_1;
              local_50 = local_50 + local_58) {
            __s[local_50] = 0;
          }
        }
      }
      local_48 = 0;
      for (local_40 = 2; local_40 < (long)param_1; local_40 = local_40 + 1) {
        if (__s[local_40] != '\0') {
          local_48 = local_48 + 1;
        }
      }
      pvVar1 = malloc(local_48 << 3);
      if ((pvVar1 == (void *)0x0) && (local_48 != 0)) {
        free(__s);
        pvVar1 = (void *)0x0;
        local_48 = 0;
      }
      else {
        local_38 = 0;
        for (local_30 = 2; local_30 < (long)param_1; local_30 = local_30 + 1) {
          if (__s[local_30] != '\0') {
            *(long *)(local_38 * 8 + (long)pvVar1) = local_30;
            local_38 = local_38 + 1;
          }
        }
        free(__s);
      }
    }
  }
  auVar2._8_8_ = local_48;
  auVar2._0_8_ = pvVar1;
  return auVar2;
}
