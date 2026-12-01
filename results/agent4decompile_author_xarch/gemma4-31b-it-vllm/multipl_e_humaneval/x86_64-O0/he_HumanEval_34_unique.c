#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(void *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *__dest;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  ulong local_60;
  ulong local_58;
  long local_50;
  ulong local_48;
  long local_40;
  ulong local_38;
  
  if (param_2 == 0) {
    puVar3 = (undefined8 *)0x0;
    local_50 = 0;
  }
  else {
    __dest = malloc(param_2 << 3);
    if (__dest == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)0x0;
      local_50 = 0;
    }
    else {
      memcpy(__dest,param_1,param_2 * 8);
      for (local_60 = 1; local_60 < param_2; local_60 = local_60 + 1) {
        lVar1 = __dest[local_60];
        uVar2 = local_60;
        while ((local_58 = uVar2 - 1, -1 < (long)local_58 && (lVar1 < (long)__dest[local_58]))) {
          __dest[uVar2] = __dest[local_58];
          uVar2 = local_58;
        }
        __dest[uVar2] = lVar1;
      }
      local_50 = 1;
      for (local_48 = 1; local_48 < param_2; local_48 = local_48 + 1) {
        if (__dest[local_48] != __dest[local_48 - 1]) {
          local_50 = local_50 + 1;
        }
      }
      puVar3 = malloc(local_50 << 3);
      if (puVar3 == (undefined8 *)0x0) {
        free(__dest);
        puVar3 = (undefined8 *)0x0;
        local_50 = 0;
      }
      else {
        *puVar3 = *__dest;
        local_40 = 1;
        for (local_38 = 1; local_38 < param_2; local_38 = local_38 + 1) {
          if (__dest[local_38] != __dest[local_38 - 1]) {
            puVar3[local_40] = __dest[local_38];
            local_40 = local_40 + 1;
          }
        }
        free(__dest);
      }
    }
  }
  auVar4._8_8_ = local_50;
  auVar4._0_8_ = puVar3;
  return auVar4;
}
