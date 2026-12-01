#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 param_1,ulong param_2)

{
  size_t __size;
  long *__ptr;
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  plVar5 = (long *)0x0;
  lVar3 = 0;
  if (param_2 == 0) goto LAB_00101179;
  __size = param_2 * 8;
  __ptr = malloc(__size);
  if (__ptr == (long *)0x0) {
    lVar3 = 0;
    plVar5 = (long *)0x0;
    goto LAB_00101179;
  }
  __memcpy_chk(__ptr,param_1,__size,__size);
  if (param_2 < 2) {
    plVar5 = malloc(8);
    if (plVar5 == (long *)0x0) goto LAB_0010125c;
    *plVar5 = *__ptr;
    lVar3 = 1;
  }
  else {
    lVar3 = 0;
    do {
      lVar2 = __ptr[lVar3 + 1];
      lVar1 = lVar3;
      if (-1 < lVar3) {
        do {
          if (__ptr[lVar1] <= lVar2) break;
          __ptr[lVar1 + 1] = __ptr[lVar1];
          lVar1 = lVar1 + -1;
        } while (lVar1 != -1);
      }
      __ptr[lVar1 + 1] = lVar2;
      lVar3 = lVar3 + 1;
    } while (lVar3 != param_2 - 1);
    lVar3 = 1;
    plVar5 = __ptr;
    do {
      lVar3 = lVar3 + (ulong)(plVar5[1] != *plVar5);
      plVar5 = plVar5 + 1;
    } while (plVar5 != __ptr + (param_2 - 1));
    plVar5 = malloc(lVar3 * 8);
    if (plVar5 == (long *)0x0) {
LAB_0010125c:
      free(__ptr);
      plVar5 = (long *)0x0;
      lVar3 = 0;
      goto LAB_00101179;
    }
    *plVar5 = *__ptr;
    lVar2 = 1;
    plVar4 = __ptr;
    do {
      if (plVar4[1] != *plVar4) {
        plVar5[lVar2] = plVar4[1];
        lVar2 = lVar2 + 1;
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != __ptr + (param_2 - 1));
  }
  free(__ptr);
LAB_00101179:
  auVar6._8_8_ = lVar3;
  auVar6._0_8_ = plVar5;
  return auVar6;
}
