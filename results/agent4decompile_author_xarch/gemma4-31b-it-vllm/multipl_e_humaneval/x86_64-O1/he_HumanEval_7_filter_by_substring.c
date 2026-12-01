#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,ulong param_2,char *param_3)

{
  char *__haystack;
  void *__ptr;
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if ((param_3 == (char *)0x0) || (param_2 == 0)) {
    __ptr = (void *)0x0;
    lVar3 = 0;
  }
  else {
    __ptr = malloc(param_2 * 8);
    if (__ptr == (void *)0x0) {
      lVar3 = 0;
    }
    else {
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
      if (lVar3 == 0) {
        free(__ptr);
        __ptr = (void *)0x0;
      }
    }
  }
  auVar4._8_8_ = lVar3;
  auVar4._0_8_ = __ptr;
  return auVar4;
}
