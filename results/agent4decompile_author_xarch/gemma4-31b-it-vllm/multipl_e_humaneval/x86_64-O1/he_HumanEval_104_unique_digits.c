#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(ulong *param_1,long param_2)

{
  size_t __size;
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  void *__ptr;
  long lVar7;
  ulong uVar8;
  long lVar9;
  void *pvVar10;
  undefined1 auVar11 [16];
  
  pvVar10 = (void *)0x0;
  uVar8 = 0;
  if (param_2 == 0) goto LAB_00101175;
  __ptr = malloc(param_2 * 8);
  if (__ptr == (void *)0x0) {
    uVar8 = 0;
    pvVar10 = (void *)0x0;
    goto LAB_00101175;
  }
  puVar1 = param_1 + param_2;
  uVar8 = 0;
  do {
    uVar2 = *param_1;
    if (uVar2 != 0) {
      uVar6 = uVar2;
      if (0 < (long)uVar2) {
        do {
          if ((uVar6 & 1) == 0) goto LAB_001011c6;
          bVar5 = 9 < (long)uVar6;
          uVar6 = (long)uVar6 / 10;
        } while (bVar5);
      }
      *(ulong *)((long)__ptr + uVar8 * 8) = uVar2;
      uVar8 = uVar8 + 1;
    }
LAB_001011c6:
    param_1 = param_1 + 1;
  } while (param_1 != puVar1);
  if (uVar8 < 2) {
    if (uVar8 != 0) goto LAB_00101264;
    pvVar10 = (void *)0x0;
  }
  else {
    lVar9 = 0;
    do {
      lVar3 = *(long *)((long)__ptr + lVar9 * 8 + 8);
      lVar7 = lVar9;
      if (-1 < lVar9) {
        do {
          lVar4 = *(long *)((long)__ptr + lVar7 * 8);
          if (lVar4 <= lVar3) break;
          *(long *)((long)__ptr + lVar7 * 8 + 8) = lVar4;
          lVar7 = lVar7 + -1;
        } while (lVar7 != -1);
      }
      *(long *)((long)__ptr + lVar7 * 8 + 8) = lVar3;
      lVar9 = lVar9 + 1;
    } while (lVar9 != uVar8 - 1);
LAB_00101264:
    __size = uVar8 * 8;
    pvVar10 = malloc(__size);
    if (pvVar10 == (void *)0x0) {
      free(__ptr);
      uVar8 = 0;
      goto LAB_00101175;
    }
    __memcpy_chk(pvVar10,__ptr,__size,__size);
  }
  free(__ptr);
LAB_00101175:
  auVar11._8_8_ = uVar8;
  auVar11._0_8_ = pvVar10;
  return auVar11;
}
