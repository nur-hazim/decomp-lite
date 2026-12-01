#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 param_1,ulong param_2)

{
  undefined8 *puVar1;
  size_t __size;
  void *__ptr;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  undefined1 auVar9 [16];
  
  pvVar8 = (void *)0x0;
  if (param_2 != 0) {
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      param_2 = 0;
      pvVar8 = (void *)0x0;
    }
    else {
      __memcpy_chk(__ptr,param_1,__size,__size);
      uVar7 = param_2 - 1;
      if (uVar7 != 0) {
        uVar3 = 0;
        do {
          uVar4 = uVar3 + 1;
          uVar2 = uVar4;
          if (uVar4 < param_2) {
            do {
              if (*(long *)((long)__ptr + uVar2 * 8) < *(long *)((long)__ptr + uVar3 * 8)) {
                uVar3 = uVar2;
              }
              uVar2 = uVar2 + 1;
            } while (param_2 != uVar2);
          }
          puVar1 = (undefined8 *)((long)__ptr + uVar3 * 8);
          uVar6 = *puVar1;
          *puVar1 = *(undefined8 *)((long)__ptr + uVar4 * 8 + -8);
          *(undefined8 *)((long)__ptr + uVar4 * 8 + -8) = uVar6;
          uVar3 = uVar4;
        } while (uVar4 != uVar7);
      }
      pvVar8 = malloc(__size);
      if (pvVar8 == (void *)0x0) {
        free(__ptr);
        param_2 = 0;
      }
      else {
        uVar3 = 0;
        lVar5 = 0;
        do {
          if ((uVar3 & 1) == 0) {
            uVar6 = *(undefined8 *)((long)__ptr + lVar5 * 8);
            lVar5 = lVar5 + 1;
          }
          else {
            uVar6 = *(undefined8 *)((long)__ptr + uVar7 * 8);
            uVar7 = uVar7 - 1;
          }
          *(undefined8 *)((long)pvVar8 + uVar3 * 8) = uVar6;
          uVar3 = uVar3 + 1;
        } while (param_2 != uVar3);
        free(__ptr);
      }
    }
  }
  auVar9._8_8_ = param_2;
  auVar9._0_8_ = pvVar8;
  return auVar9;
}
