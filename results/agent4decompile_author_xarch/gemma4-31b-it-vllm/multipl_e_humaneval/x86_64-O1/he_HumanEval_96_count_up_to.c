#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(size_t param_1)

{
  undefined1 *__ptr;
  char *pcVar1;
  size_t sVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined1 auVar6 [16];
  
  if ((long)param_1 < 3) {
    pvVar5 = (void *)0x0;
    lVar4 = 0;
  }
  else {
    __ptr = malloc(param_1);
    if (__ptr == (undefined1 *)0x0) {
      lVar4 = 0;
      pvVar5 = (void *)0x0;
    }
    else {
      __memset_chk(__ptr,1,param_1,param_1);
      __ptr[1] = 0;
      *__ptr = 0;
      if (4 < (long)param_1) {
        lVar3 = 2;
        lVar4 = 4;
        do {
          if (__ptr[lVar3] != '\0') {
            for (; lVar4 < (long)param_1; lVar4 = lVar4 + lVar3) {
              __ptr[lVar4] = 0;
            }
          }
          lVar3 = lVar3 + 1;
          lVar4 = lVar3 * lVar3;
        } while (lVar4 < (long)param_1);
      }
      pcVar1 = __ptr + 2;
      lVar4 = 0;
      do {
        lVar4 = (lVar4 + 1) - (ulong)(*pcVar1 == '\0');
        pcVar1 = pcVar1 + 1;
      } while (__ptr + param_1 != pcVar1);
      pvVar5 = malloc(lVar4 * 8);
      if ((pvVar5 == (void *)0x0) && (lVar4 != 0)) {
        free(__ptr);
        lVar4 = 0;
      }
      else {
        sVar2 = 2;
        lVar3 = 0;
        do {
          if (__ptr[sVar2] != '\0') {
            *(size_t *)((long)pvVar5 + lVar3 * 8) = sVar2;
            lVar3 = lVar3 + 1;
          }
          sVar2 = sVar2 + 1;
        } while (param_1 != sVar2);
        free(__ptr);
      }
    }
  }
  auVar6._8_8_ = lVar4;
  auVar6._0_8_ = pvVar5;
  return auVar6;
}
