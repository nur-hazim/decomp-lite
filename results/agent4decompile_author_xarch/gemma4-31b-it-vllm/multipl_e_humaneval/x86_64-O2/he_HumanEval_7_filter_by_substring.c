#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(long param_1,ulong param_2,char *param_3)

{
  char *__haystack;
  void *__ptr;
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  undefined1 auVar5 [16];
  
  if ((param_3 != (char *)0x0) && (param_2 != 0)) {
    __ptr = malloc(param_2 * 8);
    if (__ptr != (void *)0x0) {
      uVar2 = 0;
      lVar3 = 0;
      do {
        __haystack = *(char **)(param_1 + uVar2 * 8);
        if (__haystack != (char *)0x0) {
          pcVar1 = strstr(__haystack,param_3);
          if (pcVar1 != (char *)0x0) {
            *(char **)((long)__ptr + lVar3 * 8) = __haystack;
            lVar3 = lVar3 + 1;
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_2);
      pvVar4 = __ptr;
      if (lVar3 == 0) {
        pvVar4 = (void *)0x0;
        free(__ptr);
      }
      goto LAB_001011f6;
    }
  }
  pvVar4 = (void *)0x0;
  lVar3 = 0;
LAB_001011f6:
  auVar5._8_8_ = lVar3;
  auVar5._0_8_ = pvVar4;
  return auVar5;
}
