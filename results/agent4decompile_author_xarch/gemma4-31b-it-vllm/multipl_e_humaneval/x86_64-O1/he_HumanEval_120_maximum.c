#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 param_1,ulong param_2,long param_3)

{
  undefined8 *puVar1;
  size_t __size;
  undefined8 uVar2;
  void *__ptr;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  if (param_3 < 1) {
    pvVar4 = (void *)0x0;
    lVar7 = 0;
  }
  else {
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      lVar7 = 0;
      pvVar4 = (void *)0x0;
    }
    else {
      __memcpy_chk(__ptr,param_1,__size,__size);
      if (param_2 != 1) {
        uVar5 = 0;
        do {
          uVar6 = uVar5 + 1;
          uVar3 = uVar6;
          if (uVar6 < param_2) {
            do {
              if (*(long *)((long)__ptr + uVar3 * 8) < *(long *)((long)__ptr + uVar5 * 8)) {
                uVar5 = uVar3;
              }
              uVar3 = uVar3 + 1;
            } while (param_2 != uVar3);
          }
          puVar1 = (undefined8 *)((long)__ptr + uVar5 * 8);
          uVar2 = *puVar1;
          *puVar1 = *(undefined8 *)((long)__ptr + uVar6 * 8 + -8);
          *(undefined8 *)((long)__ptr + uVar6 * 8 + -8) = uVar2;
          uVar5 = uVar6;
        } while (uVar6 != param_2 - 1);
      }
      pvVar4 = malloc(param_3 * 8);
      if (pvVar4 == (void *)0x0) {
        free(__ptr);
        lVar7 = 0;
      }
      else {
        lVar7 = 0;
        do {
          *(undefined8 *)((long)pvVar4 + lVar7 * 8) =
               *(undefined8 *)((long)__ptr + lVar7 * 8 + __size + param_3 * -8);
          lVar7 = lVar7 + 1;
        } while (param_3 != lVar7);
        free(__ptr);
      }
    }
  }
  auVar8._8_8_ = lVar7;
  auVar8._0_8_ = pvVar4;
  return auVar8;
}
