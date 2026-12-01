#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  void *__ptr;
  void *__ptr_00;
  undefined1 auVar4 [16];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (param_2 == 0) {
    __ptr_00 = (void *)0x0;
    param_2 = 0;
  }
  else {
    __ptr_00 = malloc(param_2 << 3);
    if (__ptr_00 == (void *)0x0) {
      __ptr_00 = (void *)0x0;
      param_2 = 0;
    }
    else {
      uVar3 = (param_2 + 2) / 3;
      __ptr = malloc(uVar3 << 3);
      if (__ptr == (void *)0x0) {
        free(__ptr_00);
        __ptr_00 = (void *)0x0;
        param_2 = 0;
      }
      else {
        local_68 = 0;
        for (local_60 = 0; local_60 < param_2; local_60 = local_60 + 1) {
          if (local_60 % 3 == 0) {
            *(undefined8 *)(local_68 * 8 + (long)__ptr) = *(undefined8 *)(param_1 + local_60 * 8);
            local_68 = local_68 + 1;
          }
          else {
            *(undefined8 *)((long)__ptr_00 + local_60 * 8) = *(undefined8 *)(param_1 + local_60 * 8)
            ;
          }
        }
        for (local_58 = 1; local_58 < uVar3; local_58 = local_58 + 1) {
          lVar1 = *(long *)((long)__ptr + local_58 * 8);
          uVar2 = local_58;
          while ((local_50 = uVar2 - 1, -1 < (long)local_50 &&
                 (lVar1 < *(long *)((long)__ptr + local_50 * 8)))) {
            *(undefined8 *)((long)__ptr + uVar2 * 8) = *(undefined8 *)((long)__ptr + local_50 * 8);
            uVar2 = local_50;
          }
          *(long *)(uVar2 * 8 + (long)__ptr) = lVar1;
        }
        local_68 = 0;
        for (local_48 = 0; local_48 < param_2; local_48 = local_48 + 1) {
          if (local_48 % 3 == 0) {
            *(undefined8 *)((long)__ptr_00 + local_48 * 8) =
                 *(undefined8 *)((long)__ptr + local_68 * 8);
            local_68 = local_68 + 1;
          }
        }
        free(__ptr);
      }
    }
  }
  auVar4._8_8_ = param_2;
  auVar4._0_8_ = __ptr_00;
  return auVar4;
}
