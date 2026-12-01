#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001011e6(long param_1,ulong param_2)

{
  char *__s;
  void *__ptr;
  size_t sVar1;
  void *pvVar2;
  size_t __nmemb;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    __ptr = malloc(param_2 * 8);
    if (__ptr != (void *)0x0) {
      uVar3 = 0;
      __nmemb = 0;
      do {
        __s = *(char **)(param_1 + uVar3 * 8);
        if (__s != (char *)0x0) {
          sVar1 = strlen(__s);
          if ((sVar1 & 1) == 0) {
            *(char **)((long)__ptr + __nmemb * 8) = __s;
            __nmemb = __nmemb + 1;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
      if (__nmemb == 0) {
        pvVar2 = (void *)0x0;
        free(__ptr);
      }
      else {
        qsort(__ptr,__nmemb,8,FUN_00101199);
        pvVar2 = __ptr;
      }
      goto LAB_00101273;
    }
  }
  __nmemb = 0;
  pvVar2 = (void *)0x0;
LAB_00101273:
  auVar4._8_8_ = __nmemb;
  auVar4._0_8_ = pvVar2;
  return auVar4;
}
