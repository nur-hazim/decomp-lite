#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,size_t param_2)

{
  void *__ptr;
  ulong uVar1;
  size_t sVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  ulong uVar2;
  
  if ((param_2 == 0) || (__ptr = calloc(param_2,1), __ptr == (void *)0x0)) {
    pvVar4 = (void *)0x0;
    lVar7 = 0;
  }
  else {
    uVar2 = 0;
    do {
      uVar1 = uVar2 + 1;
      for (uVar5 = uVar1; uVar5 < param_2; uVar5 = uVar5 + 1) {
        if (*(long *)(param_1 + -8 + uVar1 * 8) == *(long *)(param_1 + uVar5 * 8)) {
          *(undefined1 *)((long)__ptr + uVar2) = 1;
          *(undefined1 *)((long)__ptr + uVar5) = 1;
        }
      }
      uVar2 = uVar1;
    } while (param_2 != uVar1);
    sVar3 = 0;
    lVar7 = 0;
    do {
      if (*(char *)((long)__ptr + sVar3) == '\0') {
        lVar7 = lVar7 + 1;
      }
      sVar3 = sVar3 + 1;
    } while (param_2 != sVar3);
    if ((lVar7 == 0) || (pvVar4 = malloc(lVar7 * 8), pvVar4 == (void *)0x0)) {
      pvVar4 = (void *)0x0;
    }
    else {
      sVar3 = 0;
      lVar6 = 0;
      do {
        if (*(char *)((long)__ptr + sVar3) == '\0') {
          *(undefined8 *)((long)pvVar4 + lVar6 * 8) = *(undefined8 *)(param_1 + sVar3 * 8);
          lVar6 = lVar6 + 1;
        }
        sVar3 = sVar3 + 1;
      } while (param_2 != sVar3);
    }
    free(__ptr);
    if (pvVar4 == (void *)0x0) {
      lVar7 = 0;
    }
  }
  auVar8._8_8_ = lVar7;
  auVar8._0_8_ = pvVar4;
  return auVar8;
}
