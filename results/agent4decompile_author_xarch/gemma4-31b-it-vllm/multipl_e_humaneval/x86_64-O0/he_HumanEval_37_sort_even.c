#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(long param_1,ulong param_2)

{
  long lVar1;
  void *__ptr;
  ulong uVar2;
  void *__ptr_00;
  undefined1 auVar3 [16];
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (param_2 == 0) {
    __ptr = (void *)0x0;
    param_2 = 0;
  }
  else {
    __ptr = malloc(param_2 << 3);
    uVar2 = param_2 + 1 >> 1;
    __ptr_00 = malloc(uVar2 << 3);
    if ((__ptr == (void *)0x0) || (__ptr_00 == (void *)0x0)) {
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      if (__ptr_00 != (void *)0x0) {
        free(__ptr_00);
      }
      __ptr = (void *)0x0;
      param_2 = 0;
    }
    else {
      local_60 = 0;
      for (local_68 = 0; local_68 < param_2; local_68 = local_68 + 1) {
        if ((local_68 & 1) == 0) {
          *(undefined8 *)(local_60 * 8 + (long)__ptr_00) = *(undefined8 *)(param_1 + local_68 * 8);
          local_60 = local_60 + 1;
        }
      }
      for (local_58 = 1; local_58 < uVar2; local_58 = local_58 + 1) {
        lVar1 = *(long *)((long)__ptr_00 + local_58 * 8);
        local_6c = (int)local_58;
        while ((local_6c = local_6c + -1, -1 < local_6c &&
               (lVar1 < *(long *)((long)__ptr_00 + (long)local_6c * 8)))) {
          *(undefined8 *)((long)__ptr_00 + ((long)local_6c + 1) * 8) =
               *(undefined8 *)((long)__ptr_00 + (long)local_6c * 8);
        }
        *(long *)(((long)local_6c + 1) * 8 + (long)__ptr_00) = lVar1;
      }
      local_48 = 0;
      for (local_50 = 0; local_50 < param_2; local_50 = local_50 + 1) {
        if ((local_50 & 1) == 0) {
          *(undefined8 *)((long)__ptr + local_50 * 8) =
               *(undefined8 *)((long)__ptr_00 + local_48 * 8);
          local_48 = local_48 + 1;
        }
        else {
          *(undefined8 *)((long)__ptr + local_50 * 8) = *(undefined8 *)(param_1 + local_50 * 8);
        }
      }
      free(__ptr_00);
    }
  }
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = __ptr;
  return auVar3;
}
