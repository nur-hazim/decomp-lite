#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_69_search(long param_1,size_t param_2)

{
  size_t __size;
  long lVar1;
  ulong uVar2;
  void *__base;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    __size = param_2 * 8;
    __base = malloc(__size);
    if (__base != (void *)0x0) {
      __memcpy_chk(__base,param_1,__size,__size);
      lVar6 = -1;
      qsort(__base,param_2,8,FUN_00101180);
      uVar5 = 0;
      do {
        lVar1 = *(long *)((long)__base + uVar5 * 8);
        lVar4 = 0;
        uVar3 = uVar5;
        if (uVar5 < param_2) {
          do {
            if (*(long *)((long)__base + uVar3 * 8) != lVar1) {
              uVar2 = uVar3;
              if ((lVar1 < 1) || (lVar4 < lVar1)) goto joined_r0x00101250;
              goto LAB_0010126a;
            }
            lVar4 = lVar4 + 1;
            uVar3 = uVar3 + 1;
          } while (lVar4 != param_2 - uVar5);
        }
        if ((lVar4 < lVar1) || (lVar1 < 1)) break;
LAB_0010126a:
        if (lVar6 < lVar1) {
          lVar6 = lVar1;
        }
        uVar2 = uVar5;
        if (param_2 <= uVar3) break;
joined_r0x00101250:
        uVar5 = uVar3;
      } while (uVar2 < param_2);
      free(__base);
      return lVar6;
    }
  }
  return -1;
}
