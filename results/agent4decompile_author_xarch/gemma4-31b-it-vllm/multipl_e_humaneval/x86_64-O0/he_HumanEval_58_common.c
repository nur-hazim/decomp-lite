#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(void *param_1,ulong param_2,void *param_3,ulong param_4)

{
  long lVar1;
  void *__dest;
  void *__dest_00;
  ulong uVar2;
  void *__src;
  undefined1 auVar3 [16];
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  long local_70;
  ulong local_68;
  ulong local_60;
  void *local_58;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    local_58 = (void *)0x0;
    local_70 = 0;
  }
  else {
    __dest = malloc(param_2 << 3);
    __dest_00 = malloc(param_4 << 3);
    if ((__dest == (void *)0x0) || (__dest_00 == (void *)0x0)) {
      free(__dest);
      free(__dest_00);
      local_58 = (void *)0x0;
      local_70 = 0;
    }
    else {
      memcpy(__dest,param_1,param_2 * 8);
      memcpy(__dest_00,param_3,param_4 * 8);
      local_a0 = param_2;
      while (local_a0 = local_a0 >> 1, local_88 = param_4, local_a0 != 0) {
        for (local_98 = local_a0; local_98 < param_2; local_98 = local_98 + 1) {
          lVar1 = *(long *)((long)__dest + local_98 * 8);
          local_90 = local_98;
          while ((local_a0 <= local_90 &&
                 (lVar1 < *(long *)((long)__dest + (local_90 - local_a0) * 8)))) {
            *(undefined8 *)((long)__dest + local_90 * 8) =
                 *(undefined8 *)((long)__dest + (local_90 - local_a0) * 8);
            local_90 = local_90 - local_a0;
          }
          *(long *)(local_90 * 8 + (long)__dest) = lVar1;
        }
      }
      while (local_88 = local_88 >> 1, local_88 != 0) {
        for (local_80 = local_88; local_80 < param_4; local_80 = local_80 + 1) {
          lVar1 = *(long *)((long)__dest_00 + local_80 * 8);
          local_78 = local_80;
          while ((local_88 <= local_78 &&
                 (lVar1 < *(long *)((long)__dest_00 + (local_78 - local_88) * 8)))) {
            *(undefined8 *)((long)__dest_00 + local_78 * 8) =
                 *(undefined8 *)((long)__dest_00 + (local_78 - local_88) * 8);
            local_78 = local_78 - local_88;
          }
          *(long *)(local_78 * 8 + (long)__dest_00) = lVar1;
        }
      }
      uVar2 = param_2;
      if (param_4 <= param_2) {
        uVar2 = param_4;
      }
      __src = malloc(uVar2 << 3);
      if (__src == (void *)0x0) {
        free(__dest);
        free(__dest_00);
        local_58 = (void *)0x0;
        local_70 = 0;
      }
      else {
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        while ((local_68 < param_2 && (local_60 < param_4))) {
          if (*(long *)((long)__dest + local_68 * 8) < *(long *)((long)__dest_00 + local_60 * 8)) {
            local_68 = local_68 + 1;
          }
          else if (*(long *)((long)__dest_00 + local_60 * 8) <
                   *(long *)((long)__dest + local_68 * 8)) {
            local_60 = local_60 + 1;
          }
          else {
            if ((local_70 == 0) ||
               (*(long *)((long)__src + local_70 * 8 + -8) != *(long *)((long)__dest + local_68 * 8)
               )) {
              *(undefined8 *)(local_70 * 8 + (long)__src) =
                   *(undefined8 *)(local_68 * 8 + (long)__dest);
              local_70 = local_70 + 1;
            }
            local_68 = local_68 + 1;
            local_60 = local_60 + 1;
          }
        }
        local_58 = (void *)0x0;
        if ((local_70 != 0) && (local_58 = malloc(local_70 << 3), local_58 != (void *)0x0)) {
          memcpy(local_58,__src,local_70 * 8);
        }
        free(__dest);
        free(__dest_00);
        free(__src);
      }
    }
  }
  auVar3._8_8_ = local_70;
  auVar3._0_8_ = local_58;
  return auVar3;
}
