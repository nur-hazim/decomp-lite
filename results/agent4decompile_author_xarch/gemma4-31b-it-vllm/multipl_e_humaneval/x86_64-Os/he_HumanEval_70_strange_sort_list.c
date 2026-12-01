#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  size_t __size;
  void *__ptr;
  void *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if (param_2 != 0) {
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr != (void *)0x0) {
      __memcpy_chk(__ptr,param_1,__size,__size);
      uVar8 = param_2 - 1;
      uVar4 = 0;
      while (uVar4 < uVar8) {
        uVar1 = uVar4 + 1;
        uVar6 = uVar1;
        while( true ) {
          plVar2 = (long *)((long)__ptr + uVar4 * 8);
          lVar7 = *plVar2;
          if (param_2 <= uVar6) break;
          if (*(long *)((long)__ptr + uVar6 * 8) < lVar7) {
            uVar4 = uVar6;
          }
          uVar6 = uVar6 + 1;
        }
        *plVar2 = *(long *)((long)__ptr + uVar1 * 8 + -8);
        *(long *)((long)__ptr + uVar1 * 8 + -8) = lVar7;
        uVar4 = uVar1;
      }
      pvVar3 = malloc(__size);
      lVar7 = 0;
      uVar4 = 0;
      if (pvVar3 != (void *)0x0) {
        do {
          if ((uVar4 & 1) == 0) {
            uVar5 = *(undefined8 *)((long)__ptr + lVar7 * 8);
            lVar7 = lVar7 + 1;
          }
          else {
            uVar5 = *(undefined8 *)((long)__ptr + uVar8 * 8);
            uVar8 = uVar8 - 1;
          }
          *(undefined8 *)((long)pvVar3 + uVar4 * 8) = uVar5;
          uVar4 = uVar4 + 1;
        } while (param_2 != uVar4);
        free(__ptr);
        goto LAB_0010122d;
      }
      free(__ptr);
    }
  }
  pvVar3 = (void *)0x0;
  param_2 = 0;
LAB_0010122d:
  auVar9._8_8_ = param_2;
  auVar9._0_8_ = pvVar3;
  return auVar9;
}
