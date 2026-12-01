#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(ulong param_1)

{
  void *__ptr;
  void *pvVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if (1 < (long)param_1) {
    __ptr = malloc(0x200);
    if (__ptr != (void *)0x0) {
      lVar3 = 0;
      for (; (param_1 & 1) == 0; param_1 = (long)param_1 / 2) {
        lVar3 = lVar3 + 1;
        *(undefined8 *)((long)__ptr + lVar3 * 8 + -8) = 2;
      }
      for (lVar2 = 3; lVar2 * lVar2 - param_1 == 0 || lVar2 * lVar2 < (long)param_1;
          lVar2 = lVar2 + 2) {
        while ((long)param_1 % lVar2 == 0) {
          lVar3 = lVar3 + 1;
          *(long *)((long)__ptr + lVar3 * 8 + -8) = lVar2;
          param_1 = (long)param_1 / lVar2;
        }
      }
      if (1 < (long)param_1) {
        *(ulong *)((long)__ptr + lVar3 * 8) = param_1;
        lVar3 = lVar3 + 1;
      }
      if (lVar3 == 0) {
        free(__ptr);
        __ptr = (void *)0x0;
      }
      else {
        pvVar1 = realloc(__ptr,lVar3 * 8);
        if (pvVar1 != (void *)0x0) {
          __ptr = pvVar1;
        }
      }
      goto LAB_00101215;
    }
  }
  lVar3 = 0;
  __ptr = (void *)0x0;
LAB_00101215:
  auVar4._8_8_ = lVar3;
  auVar4._0_8_ = __ptr;
  return auVar4;
}
