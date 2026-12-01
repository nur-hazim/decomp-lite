#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  void *__ptr;
  undefined1 auVar4 [16];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (param_2 == 0) {
    local_40 = (void *)0x0;
    local_68 = 0;
  }
  else {
    __ptr = malloc(param_2 << 3);
    if (__ptr == (void *)0x0) {
      local_40 = (void *)0x0;
      local_68 = 0;
    }
    else {
      local_68 = 0;
      for (local_60 = 0; local_60 < param_2; local_60 = local_60 + 1) {
        uVar1 = *(ulong *)(param_1 + local_60 * 8);
        bVar3 = false;
        local_58 = uVar1;
        if (uVar1 == 0) {
          bVar3 = true;
        }
        else {
          for (; 0 < (long)local_58; local_58 = (long)local_58 / 10) {
            if ((local_58 & 1) == 0) {
              bVar3 = true;
              break;
            }
          }
        }
        if (!bVar3) {
          *(ulong *)(local_68 * 8 + (long)__ptr) = uVar1;
          local_68 = local_68 + 1;
        }
      }
      for (local_50 = 1; local_50 < local_68; local_50 = local_50 + 1) {
        lVar2 = *(long *)((long)__ptr + local_50 * 8);
        uVar1 = local_50;
        while ((local_48 = uVar1 - 1, -1 < (long)local_48 &&
               (lVar2 < *(long *)((long)__ptr + local_48 * 8)))) {
          *(undefined8 *)((long)__ptr + uVar1 * 8) = *(undefined8 *)((long)__ptr + local_48 * 8);
          uVar1 = local_48;
        }
        *(long *)(uVar1 * 8 + (long)__ptr) = lVar2;
      }
      local_40 = (void *)0x0;
      if (local_68 != 0) {
        local_40 = malloc(local_68 << 3);
        if (local_40 == (void *)0x0) {
          free(__ptr);
          local_40 = (void *)0x0;
          local_68 = 0;
          goto LAB_001013f7;
        }
        memcpy(local_40,__ptr,local_68 * 8);
      }
      free(__ptr);
    }
  }
LAB_001013f7:
  auVar4._8_8_ = local_68;
  auVar4._0_8_ = local_40;
  return auVar4;
}
