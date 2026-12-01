#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101200(long param_1,ulong param_2)

{
  char *__s;
  void *__ptr;
  size_t sVar1;
  ulong uVar2;
  size_t __nmemb;
  void *pvVar3;
  undefined1 auVar4 [16];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    __ptr = malloc(param_2 * 8);
    if (__ptr != (void *)0x0) {
      uVar2 = 0;
      __nmemb = 0;
      do {
        __s = *(char **)(param_1 + uVar2 * 8);
        if (__s != (char *)0x0) {
          sVar1 = strlen(__s);
          if ((sVar1 & 1) == 0) {
            *(char **)((long)__ptr + __nmemb * 8) = __s;
            __nmemb = __nmemb + 1;
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_2);
      if (__nmemb == 0) {
        pvVar3 = (void *)0x0;
        free(__ptr);
      }
      else {
        qsort(__ptr,__nmemb,8,FUN_001011a0);
        pvVar3 = __ptr;
      }
      goto LAB_0010128e;
    }
  }
  pvVar3 = (void *)0x0;
  __nmemb = 0;
LAB_0010128e:
  auVar4._8_8_ = __nmemb;
  auVar4._0_8_ = pvVar3;
  return auVar4;
}
