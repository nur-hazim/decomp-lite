#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_69_search(long param_1,size_t param_2)

{
  size_t __size;
  long lVar1;
  void *__base;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    lVar5 = -1;
  }
  else {
    __size = param_2 * 8;
    __base = malloc(__size);
    if (__base == (void *)0x0) {
      lVar5 = -1;
    }
    else {
      __memcpy_chk(__base,param_1,__size,__size);
      qsort(__base,param_2,8,FUN_00101179);
      uVar2 = 0;
      lVar5 = -1;
      do {
        lVar1 = *(long *)((long)__base + uVar2 * 8);
        if (uVar2 < param_2) {
          lVar4 = param_2 - uVar2;
          lVar3 = 0;
          do {
            if (*(long *)((long)__base + uVar2 * 8) != lVar1) {
              if ((lVar1 < 1) || (lVar3 < lVar1)) goto LAB_0010121d;
              goto LAB_00101216;
            }
            lVar3 = lVar3 + 1;
            uVar2 = uVar2 + 1;
          } while (lVar3 != lVar4);
        }
        else {
          lVar4 = 0;
        }
        if ((lVar4 < lVar1) || (lVar1 < 1)) break;
LAB_00101216:
        if (lVar5 < lVar1) {
          lVar5 = lVar1;
        }
LAB_0010121d:
      } while (uVar2 < param_2);
      free(__base);
    }
  }
  return lVar5;
}
