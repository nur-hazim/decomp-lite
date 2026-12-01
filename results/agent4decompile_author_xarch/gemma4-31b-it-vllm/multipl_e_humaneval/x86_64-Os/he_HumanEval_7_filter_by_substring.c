#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,ulong param_2,char *param_3)

{
  char *__haystack;
  void *__ptr;
  char *pcVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  if ((param_3 != (char *)0x0) && (param_2 != 0)) {
    __ptr = malloc(param_2 * 8);
    if (__ptr != (void *)0x0) {
      uVar4 = 0;
      lVar3 = 0;
      do {
        __haystack = *(char **)(param_1 + uVar4 * 8);
        if (__haystack != (char *)0x0) {
          pcVar1 = strstr(__haystack,param_3);
          if (pcVar1 != (char *)0x0) {
            *(char **)((long)__ptr + lVar3 * 8) = __haystack;
            lVar3 = lVar3 + 1;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
      pvVar2 = __ptr;
      if (lVar3 == 0) {
        pvVar2 = (void *)0x0;
        free(__ptr);
      }
      goto LAB_001011e0;
    }
  }
  lVar3 = 0;
  pvVar2 = (void *)0x0;
LAB_001011e0:
  auVar5._8_8_ = lVar3;
  auVar5._0_8_ = pvVar2;
  return auVar5;
}
