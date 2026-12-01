#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(size_t param_1)

{
  undefined2 *__ptr;
  long lVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  size_t sVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  
  if ((2 < (long)param_1) && (__ptr = malloc(param_1), __ptr != (undefined2 *)0x0)) {
    __memset_chk(__ptr,1,param_1);
    *__ptr = 0;
    for (lVar1 = 2; lVar3 = lVar1 * lVar1, lVar3 < (long)param_1; lVar1 = lVar1 + 1) {
      if (*(char *)((long)__ptr + lVar1) != '\0') {
        do {
          *(undefined1 *)((long)__ptr + lVar3) = 0;
          lVar3 = lVar3 + lVar1;
        } while (lVar3 < (long)param_1);
      }
    }
    lVar1 = 0;
    sVar4 = 2;
    do {
      sVar5 = sVar4;
      if (*(char *)((long)__ptr + sVar5) != '\0') {
        lVar1 = lVar1 + 1;
      }
      sVar4 = sVar5 + 1;
    } while (param_1 != sVar5 + 1);
    pvVar2 = malloc(lVar1 * 8);
    if ((pvVar2 != (void *)0x0) || (lVar1 == 0)) {
      lVar3 = 0;
      sVar4 = 2;
      do {
        if (*(char *)((long)__ptr + sVar4) != '\0') {
          *(size_t *)((long)pvVar2 + lVar3 * 8) = sVar4;
          lVar3 = lVar3 + 1;
        }
        bVar6 = sVar5 != sVar4;
        sVar4 = sVar4 + 1;
      } while (bVar6);
      free(__ptr);
      goto LAB_00101238;
    }
    free(__ptr);
  }
  pvVar2 = (void *)0x0;
  lVar1 = 0;
LAB_00101238:
  auVar7._8_8_ = lVar1;
  auVar7._0_8_ = pvVar2;
  return auVar7;
}
