#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(void *param_1,ulong param_2,ulong param_3)

{
  undefined8 uVar1;
  void *__dest;
  void *pvVar2;
  undefined1 auVar3 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if ((long)param_3 < 1) {
    pvVar2 = (void *)0x0;
    param_3 = 0;
  }
  else {
    __dest = malloc(param_2 << 3);
    if (__dest == (void *)0x0) {
      pvVar2 = (void *)0x0;
      param_3 = 0;
    }
    else {
      memcpy(__dest,param_1,param_2 * 8);
      for (local_70 = 0; local_70 < param_2 - 1; local_70 = local_70 + 1) {
        local_68 = local_70;
        local_60 = local_70;
        while (local_60 = local_60 + 1, local_60 < param_2) {
          if (*(long *)((long)__dest + local_60 * 8) < *(long *)((long)__dest + local_68 * 8)) {
            local_68 = local_60;
          }
        }
        uVar1 = *(undefined8 *)((long)__dest + local_68 * 8);
        *(undefined8 *)((long)__dest + local_68 * 8) = *(undefined8 *)((long)__dest + local_70 * 8);
        *(undefined8 *)(local_70 * 8 + (long)__dest) = uVar1;
      }
      pvVar2 = malloc(param_3 << 3);
      if (pvVar2 == (void *)0x0) {
        free(__dest);
        pvVar2 = (void *)0x0;
        param_3 = 0;
      }
      else {
        for (local_58 = 0; local_58 < param_3; local_58 = local_58 + 1) {
          *(undefined8 *)((long)pvVar2 + local_58 * 8) =
               *(undefined8 *)((long)__dest + (local_58 + (param_2 - param_3)) * 8);
        }
        free(__dest);
      }
    }
  }
  auVar3._8_8_ = param_3;
  auVar3._0_8_ = pvVar2;
  return auVar3;
}
