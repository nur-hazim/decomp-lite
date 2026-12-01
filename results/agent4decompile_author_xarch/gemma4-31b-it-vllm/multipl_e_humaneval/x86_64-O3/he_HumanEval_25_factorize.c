#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(ulong param_1)

{
  ulong *__ptr;
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if (((long)param_1 < 2) || (__ptr = malloc(0x200), __ptr == (ulong *)0x0)) {
    return ZEXT816(0);
  }
  lVar4 = 0;
  if ((param_1 & 1) == 0) {
    do {
      lVar3 = lVar4;
      uVar2 = param_1;
      lVar4 = lVar3 + 1;
      __ptr[lVar3] = 2;
      param_1 = (long)uVar2 / 2;
    } while ((uVar2 - ((long)uVar2 >> 0x3f) & 2) == 0);
    if ((long)uVar2 < 0x12) {
      if (3 < (long)uVar2) {
        __ptr[lVar4] = param_1;
        lVar4 = lVar3 + 2;
      }
    }
    else {
LAB_001011cd:
      uVar2 = 3;
      do {
        for (; (long)param_1 % (long)uVar2 == 0; param_1 = (long)param_1 / (long)uVar2) {
          __ptr[lVar4] = uVar2;
          lVar4 = lVar4 + 1;
        }
        uVar2 = uVar2 + 2;
      } while (uVar2 * uVar2 - param_1 == 0 || (long)(uVar2 * uVar2) < (long)param_1);
      if (1 < (long)param_1) {
        puVar1 = __ptr + lVar4;
        lVar4 = lVar4 + 1;
        *puVar1 = param_1;
      }
      if (lVar4 == 0) {
        free(__ptr);
        puVar1 = (ulong *)0x0;
        goto LAB_00101236;
      }
    }
  }
  else {
    if (8 < (long)param_1) goto LAB_001011cd;
    *__ptr = param_1;
    lVar4 = 1;
  }
  puVar1 = realloc(__ptr,lVar4 * 8);
  if (puVar1 == (ulong *)0x0) {
    puVar1 = __ptr;
  }
LAB_00101236:
  auVar5._8_8_ = lVar4;
  auVar5._0_8_ = puVar1;
  return auVar5;
}
