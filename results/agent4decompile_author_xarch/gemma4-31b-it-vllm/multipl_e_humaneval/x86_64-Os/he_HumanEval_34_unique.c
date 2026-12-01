#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 param_1,long param_2)

{
  size_t __size;
  undefined8 *__ptr;
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  
  if (param_2 != 0) {
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr != (undefined8 *)0x0) {
      __memcpy_chk(__ptr,param_1,__size,__size);
      for (lVar3 = 1; lVar3 != param_2; lVar3 = lVar3 + 1) {
        lVar4 = __ptr[lVar3];
        lVar1 = lVar3 + -1;
        do {
          if ((long)__ptr[lVar1] <= lVar4) break;
          __ptr[lVar1 + 1] = __ptr[lVar1];
          bVar5 = lVar1 != 0;
          lVar1 = lVar1 + -1;
        } while (bVar5);
        __ptr[lVar1 + 1] = lVar4;
      }
      lVar1 = 1;
      for (lVar3 = 1; lVar3 != param_2; lVar3 = lVar3 + 1) {
        if (__ptr[lVar3] != __ptr[lVar3 + -1]) {
          lVar1 = lVar1 + 1;
        }
      }
      puVar2 = malloc(lVar1 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        lVar4 = 1;
        *puVar2 = *__ptr;
        for (lVar3 = 1; lVar3 != param_2; lVar3 = lVar3 + 1) {
          if (__ptr[lVar3] != __ptr[lVar3 + -1]) {
            puVar2[lVar4] = __ptr[lVar3];
            lVar4 = lVar4 + 1;
          }
        }
        free(__ptr);
        goto LAB_0010124e;
      }
      free(__ptr);
    }
  }
  puVar2 = (undefined8 *)0x0;
  lVar1 = 0;
LAB_0010124e:
  auVar6._8_8_ = lVar1;
  auVar6._0_8_ = puVar2;
  return auVar6;
}
