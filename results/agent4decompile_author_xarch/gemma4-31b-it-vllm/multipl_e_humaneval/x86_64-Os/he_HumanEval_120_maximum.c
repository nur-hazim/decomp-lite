#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  void *__ptr;
  ulong uVar4;
  undefined1 *puVar5;
  size_t sVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte bVar10;
  undefined1 auVar11 [16];
  
  bVar10 = 0;
  if (0 < param_3) {
    sVar6 = param_2 * 8;
    __ptr = malloc(sVar6);
    if (__ptr != (void *)0x0) {
      __memcpy_chk(__ptr,param_1,sVar6,sVar6);
      uVar4 = 0;
      while (uVar4 < param_2 - 1) {
        uVar1 = uVar4 + 1;
        uVar7 = uVar1;
        while( true ) {
          plVar2 = (long *)((long)__ptr + uVar4 * 8);
          lVar3 = *plVar2;
          if (param_2 <= uVar7) break;
          if (*(long *)((long)__ptr + uVar7 * 8) < lVar3) {
            uVar4 = uVar7;
          }
          uVar7 = uVar7 + 1;
        }
        *plVar2 = *(long *)((long)__ptr + uVar1 * 8 + -8);
        *(long *)((long)__ptr + uVar1 * 8 + -8) = lVar3;
        uVar4 = uVar1;
      }
      sVar6 = param_3 * 8;
      puVar5 = malloc(sVar6);
      if (puVar5 != (undefined1 *)0x0) {
        puVar8 = (undefined1 *)((long)__ptr + (param_2 - param_3) * 8);
        puVar9 = puVar5;
        for (; sVar6 != 0; sVar6 = sVar6 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + (ulong)bVar10 * -2 + 1;
          puVar9 = puVar9 + (ulong)bVar10 * -2 + 1;
        }
        free(__ptr);
        goto LAB_0010122a;
      }
      free(__ptr);
    }
  }
  puVar5 = (undefined1 *)0x0;
  param_3 = 0;
LAB_0010122a:
  auVar11._8_8_ = param_3;
  auVar11._0_8_ = puVar5;
  return auVar11;
}
