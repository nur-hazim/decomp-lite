#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,long param_2)

{
  size_t __size;
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  void *__ptr;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  
  if ((param_2 == 0) || (__ptr = malloc(param_2 * 8), __ptr == (void *)0x0)) {
LAB_0010116a:
    pvVar5 = (void *)0x0;
    uVar8 = 0;
  }
  else {
    lVar6 = 0;
    uVar8 = 0;
    do {
      uVar7 = *(ulong *)(param_1 + lVar6 * 8);
      uVar4 = uVar7;
      uVar3 = uVar7;
      while (uVar3 != 0) {
        if ((long)uVar4 < 1) {
          *(ulong *)((long)__ptr + uVar8 * 8) = uVar7;
          uVar8 = uVar8 + 1;
          break;
        }
        uVar3 = (long)uVar4 % 10 & 1;
        uVar4 = (long)uVar4 / 10;
      }
      lVar6 = lVar6 + 1;
    } while (param_2 != lVar6);
    for (uVar7 = 1; uVar7 < uVar8; uVar7 = uVar7 + 1) {
      lVar1 = *(long *)((long)__ptr + uVar7 * 8);
      lVar6 = uVar7 - 1;
      do {
        lVar2 = *(long *)((long)__ptr + lVar6 * 8);
        if (lVar2 <= lVar1) break;
        *(long *)((long)__ptr + lVar6 * 8 + 8) = lVar2;
        bVar9 = lVar6 != 0;
        lVar6 = lVar6 + -1;
      } while (bVar9);
      *(long *)((long)__ptr + lVar6 * 8 + 8) = lVar1;
    }
    if (uVar8 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      __size = uVar8 * 8;
      pvVar5 = malloc(__size);
      if (pvVar5 == (void *)0x0) {
        free(__ptr);
        goto LAB_0010116a;
      }
      __memcpy_chk(pvVar5,__ptr,__size,__size);
    }
    free(__ptr);
  }
  auVar10._8_8_ = uVar8;
  auVar10._0_8_ = pvVar5;
  return auVar10;
}
