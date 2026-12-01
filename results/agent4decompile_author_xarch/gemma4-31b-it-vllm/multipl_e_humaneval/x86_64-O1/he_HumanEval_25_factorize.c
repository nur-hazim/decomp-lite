#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(ulong param_1)

{
  void *__ptr;
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((long)param_1 < 2) {
    pvVar1 = (void *)0x0;
    lVar4 = 0;
    goto LAB_00101246;
  }
  __ptr = malloc(0x200);
  if (__ptr == (void *)0x0) {
    lVar4 = 0;
    pvVar1 = __ptr;
    goto LAB_00101246;
  }
  if ((param_1 & 1) == 0) {
    lVar4 = 0;
    do {
      uVar3 = param_1;
      lVar4 = lVar4 + 1;
      *(undefined8 *)((long)__ptr + lVar4 * 8 + -8) = 2;
      param_1 = (long)uVar3 / 2;
    } while ((param_1 & 1) == 0);
    if (0x11 < (long)uVar3) {
LAB_001011bc:
      lVar2 = 3;
      do {
        for (; (long)param_1 % lVar2 == 0; param_1 = (long)param_1 / lVar2) {
          lVar4 = lVar4 + 1;
          *(long *)((long)__ptr + lVar4 * 8 + -8) = lVar2;
        }
        lVar2 = lVar2 + 2;
      } while (lVar2 * lVar2 - param_1 == 0 || lVar2 * lVar2 < (long)param_1);
    }
    if (1 < (long)param_1) goto LAB_00101206;
  }
  else {
    lVar4 = 0;
    if (8 < (long)param_1) goto LAB_001011bc;
LAB_00101206:
    *(ulong *)((long)__ptr + lVar4 * 8) = param_1;
    lVar4 = lVar4 + 1;
  }
  if (lVar4 == 0) {
    free(__ptr);
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = realloc(__ptr,lVar4 * 8);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = __ptr;
    }
  }
LAB_00101246:
  auVar5._8_8_ = lVar4;
  auVar5._0_8_ = pvVar1;
  return auVar5;
}
