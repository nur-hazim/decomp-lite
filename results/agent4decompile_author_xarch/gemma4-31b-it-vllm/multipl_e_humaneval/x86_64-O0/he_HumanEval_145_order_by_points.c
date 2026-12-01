#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001012be(long param_1,ulong param_2)

{
  long lVar1;
  void *__base;
  undefined8 uVar2;
  void *pvVar3;
  undefined1 auVar4 [16];
  ulong local_50;
  ulong local_48;
  
  if (param_2 == 0) {
    pvVar3 = (void *)0x0;
    param_2 = 0;
  }
  else {
    __base = malloc(param_2 << 5);
    if (__base == (void *)0x0) {
      pvVar3 = (void *)0x0;
      param_2 = 0;
    }
    else {
      for (local_50 = 0; local_50 < param_2; local_50 = local_50 + 1) {
        lVar1 = *(long *)(param_1 + local_50 * 8);
        *(long *)(local_50 * 0x20 + (long)__base) = lVar1;
        *(ulong *)((long)__base + local_50 * 0x20 + 0x18) = local_50;
        if (lVar1 < 0) {
          uVar2 = FUN_00101159(lVar1);
          *(undefined8 *)((long)__base + local_50 * 0x20 + 8) = uVar2;
          *(undefined4 *)((long)__base + local_50 * 0x20 + 0x10) = 0xffffffff;
        }
        else {
          uVar2 = FUN_00101159(lVar1);
          *(undefined8 *)((long)__base + local_50 * 0x20 + 8) = uVar2;
          *(undefined4 *)((long)__base + local_50 * 0x20 + 0x10) = 1;
        }
      }
      qsort(__base,param_2,0x20,FUN_00101227);
      pvVar3 = malloc(param_2 << 3);
      if (pvVar3 == (void *)0x0) {
        free(__base);
        pvVar3 = (void *)0x0;
        param_2 = 0;
      }
      else {
        for (local_48 = 0; local_48 < param_2; local_48 = local_48 + 1) {
          *(undefined8 *)((long)pvVar3 + local_48 * 8) =
               *(undefined8 *)((long)__base + local_48 * 0x20);
        }
        free(__base);
      }
    }
  }
  auVar4._8_8_ = param_2;
  auVar4._0_8_ = pvVar3;
  return auVar4;
}
