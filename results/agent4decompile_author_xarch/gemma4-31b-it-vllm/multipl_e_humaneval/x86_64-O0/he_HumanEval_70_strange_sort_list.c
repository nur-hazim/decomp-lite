#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(void *param_1,ulong param_2)

{
  undefined8 uVar1;
  void *__dest;
  void *pvVar2;
  undefined1 auVar3 [16];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (param_2 == 0) {
    pvVar2 = (void *)0x0;
    param_2 = 0;
  }
  else {
    __dest = malloc(param_2 << 3);
    if (__dest == (void *)0x0) {
      pvVar2 = (void *)0x0;
      param_2 = 0;
    }
    else {
      memcpy(__dest,param_1,param_2 * 8);
      for (local_68 = 0; local_68 < param_2 - 1; local_68 = local_68 + 1) {
        local_60 = local_68;
        local_58 = local_68;
        while (local_58 = local_58 + 1, local_58 < param_2) {
          if (*(long *)((long)__dest + local_58 * 8) < *(long *)((long)__dest + local_60 * 8)) {
            local_60 = local_58;
          }
        }
        uVar1 = *(undefined8 *)((long)__dest + local_60 * 8);
        *(undefined8 *)((long)__dest + local_60 * 8) = *(undefined8 *)((long)__dest + local_68 * 8);
        *(undefined8 *)(local_68 * 8 + (long)__dest) = uVar1;
      }
      pvVar2 = malloc(param_2 << 3);
      if (pvVar2 == (void *)0x0) {
        free(__dest);
        pvVar2 = (void *)0x0;
        param_2 = 0;
      }
      else {
        local_50 = 0;
        local_48 = param_2 - 1;
        for (local_40 = 0; local_40 < param_2; local_40 = local_40 + 1) {
          if ((local_40 & 1) == 0) {
            *(undefined8 *)((long)pvVar2 + local_40 * 8) =
                 *(undefined8 *)((long)__dest + local_50 * 8);
            local_50 = local_50 + 1;
          }
          else {
            *(undefined8 *)((long)pvVar2 + local_40 * 8) =
                 *(undefined8 *)((long)__dest + local_48 * 8);
            local_48 = local_48 + -1;
          }
        }
        free(__dest);
      }
    }
  }
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = pvVar2;
  return auVar3;
}
