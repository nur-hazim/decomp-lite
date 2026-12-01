#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_0010118f(long param_1,size_t param_2,undefined8 param_3,undefined8 param_4)

{
  size_t __size;
  long lVar1;
  void *__base;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    __size = param_2 * 8;
    __base = malloc(__size);
    if (__base != (void *)0x0) {
      __memcpy_chk(__base,param_1,__size,__size);
      lVar4 = -1;
      qsort(__base,param_2,8,FUN_00101179);
      uVar3 = 0;
      do {
        lVar1 = *(long *)((long)__base + uVar3 * 8);
        for (uVar2 = uVar3; (uVar2 < param_2 && (*(long *)((long)__base + uVar2 * 8) == lVar1));
            uVar2 = uVar2 + 1) {
        }
        if (((lVar1 <= (long)(uVar2 - uVar3)) && (0 < lVar1)) && (lVar4 < lVar1)) {
          lVar4 = lVar1;
        }
        uVar3 = uVar2;
      } while (uVar2 < param_2);
      free(__base);
      goto LAB_0010123b;
    }
  }
  lVar4 = -1;
LAB_0010123b:
  auVar5._8_8_ = param_4;
  auVar5._0_8_ = lVar4;
  return auVar5;
}
