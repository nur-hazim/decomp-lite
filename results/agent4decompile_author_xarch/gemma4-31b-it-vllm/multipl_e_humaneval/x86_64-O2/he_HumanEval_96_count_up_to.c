#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(size_t param_1)

{
  undefined2 *__ptr;
  long lVar1;
  char *pcVar2;
  void *pvVar3;
  long lVar4;
  size_t sVar5;
  undefined1 auVar6 [16];
  
  if (2 < (long)param_1) {
    __ptr = malloc(param_1);
    if (__ptr != (undefined2 *)0x0) {
      __memset_chk(__ptr,1,param_1);
      *__ptr = 0;
      if (4 < (long)param_1) {
        lVar4 = 2;
        lVar1 = 4;
        do {
          while (*(char *)((long)__ptr + lVar4) == '\0') {
            lVar4 = lVar4 + 1;
            lVar1 = lVar4 * lVar4;
            if ((long)param_1 <= lVar1) goto LAB_001011fb;
          }
          for (; lVar1 < (long)param_1; lVar1 = lVar1 + lVar4) {
            *(undefined1 *)((long)__ptr + lVar1) = 0;
          }
          lVar4 = lVar4 + 1;
          lVar1 = lVar4 * lVar4;
        } while (lVar1 < (long)param_1);
      }
LAB_001011fb:
      pcVar2 = (char *)(__ptr + 1);
      lVar1 = 0;
      do {
        lVar1 = (lVar1 + 1) - (ulong)(*pcVar2 == '\0');
        pcVar2 = pcVar2 + 1;
      } while ((char *)((long)__ptr + param_1) != pcVar2);
      pvVar3 = malloc(lVar1 * 8);
      if ((pvVar3 != (void *)0x0) || (lVar1 == 0)) {
        sVar5 = 2;
        lVar4 = 0;
        do {
          if (*(char *)((long)__ptr + sVar5) != '\0') {
            *(size_t *)((long)pvVar3 + lVar4 * 8) = sVar5;
            lVar4 = lVar4 + 1;
          }
          sVar5 = sVar5 + 1;
        } while (param_1 != sVar5);
        free(__ptr);
        goto LAB_0010117a;
      }
      free(__ptr);
    }
  }
  pvVar3 = (void *)0x0;
  lVar1 = 0;
LAB_0010117a:
  auVar6._8_8_ = lVar1;
  auVar6._0_8_ = pvVar3;
  return auVar6;
}
