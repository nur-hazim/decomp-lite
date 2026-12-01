#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  void *__dest;
  undefined1 auVar4 [16];
  ulong local_40;
  long local_38;
  
  if (param_2 == 0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = malloc(param_2 << 3);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2 * 8);
      uVar1 = *param_1;
      uVar2 = param_1[param_2 - 1];
      for (local_40 = 1; local_40 < param_2; local_40 = local_40 + 1) {
        lVar3 = *(long *)((long)__dest + local_40 * 8);
        local_38 = local_40 - 1;
        if (((int)uVar2 + (int)uVar1 & 1U) == 0) {
          for (; (-1 < local_38 && (*(long *)((long)__dest + local_38 * 8) < lVar3));
              local_38 = local_38 + -1) {
            *(undefined8 *)((long)__dest + (local_38 + 1) * 8) =
                 *(undefined8 *)((long)__dest + local_38 * 8);
          }
        }
        else {
          for (; (-1 < local_38 && (lVar3 < *(long *)((long)__dest + local_38 * 8)));
              local_38 = local_38 + -1) {
            *(undefined8 *)((long)__dest + (local_38 + 1) * 8) =
                 *(undefined8 *)((long)__dest + local_38 * 8);
          }
        }
        *(long *)((local_38 + 1) * 8 + (long)__dest) = lVar3;
      }
    }
  }
  auVar4._8_8_ = param_2;
  auVar4._0_8_ = __dest;
  return auVar4;
}
