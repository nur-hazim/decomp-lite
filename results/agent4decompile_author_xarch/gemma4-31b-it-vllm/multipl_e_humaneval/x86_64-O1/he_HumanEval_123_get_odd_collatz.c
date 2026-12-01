#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(ulong param_1)

{
  undefined8 *__ptr;
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  __ptr = malloc(0x80);
  if (param_1 == 1) {
    *__ptr = 1;
    uVar5 = 1;
  }
  else {
    lVar2 = 0;
    lVar4 = 0x10;
    do {
      for (; (param_1 & 1) != 0; param_1 = param_1 * 3 + 1) {
        lVar3 = lVar4;
        if (lVar4 == lVar2) {
          lVar3 = lVar4 * 2;
          __ptr = realloc(__ptr,lVar4 << 4);
        }
        __ptr[lVar2] = param_1;
        lVar2 = lVar2 + 1;
        lVar4 = lVar3;
      }
      param_1 = (long)param_1 / 2;
    } while (param_1 != 1);
    if (lVar4 == lVar2) {
      __ptr = realloc(__ptr,lVar4 * 8 + 8);
    }
    uVar5 = lVar2 + 1;
    __ptr[lVar2] = 1;
    if (1 < uVar5) {
      lVar4 = 0;
      do {
        lVar3 = __ptr[lVar4 + 1];
        lVar1 = lVar4;
        if (-1 < lVar4) {
          do {
            if ((long)__ptr[lVar1] <= lVar3) break;
            __ptr[lVar1 + 1] = __ptr[lVar1];
            lVar1 = lVar1 + -1;
          } while (lVar1 != -1);
        }
        __ptr[lVar1 + 1] = lVar3;
        lVar4 = lVar4 + 1;
      } while (lVar4 != lVar2);
    }
  }
  auVar6._8_8_ = uVar5;
  auVar6._0_8_ = __ptr;
  return auVar6;
}
