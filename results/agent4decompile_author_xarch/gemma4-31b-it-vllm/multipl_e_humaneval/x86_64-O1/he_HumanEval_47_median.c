#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double he_HumanEval_47_median(undefined8 param_1,ulong param_2)

{
  size_t __size;
  long lVar1;
  long lVar2;
  void *__ptr;
  long lVar3;
  long lVar4;
  double dVar5;
  
  if (param_2 == 0) {
    return 0.0;
  }
  __size = param_2 * 8;
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    return 0.0;
  }
  __memcpy_chk(__ptr,param_1,__size,__size);
  if (1 < param_2) {
    lVar4 = 0;
    do {
      lVar1 = *(long *)((long)__ptr + lVar4 * 8 + 8);
      lVar3 = lVar4;
      if (-1 < lVar4) {
        do {
          lVar2 = *(long *)((long)__ptr + lVar3 * 8);
          if (lVar2 <= lVar1) break;
          *(long *)((long)__ptr + lVar3 * 8 + 8) = lVar2;
          lVar3 = lVar3 + -1;
        } while (lVar3 != -1);
      }
      *(long *)((long)__ptr + lVar3 * 8 + 8) = lVar1;
      lVar4 = lVar4 + 1;
    } while (lVar4 != param_2 - 1);
    if ((param_2 & 1) == 0) {
      dVar5 = ((double)*(long *)((long)__ptr + (param_2 >> 1) * 8 + -8) +
              (double)*(long *)((long)__ptr + (param_2 >> 1) * 8)) * _DAT_00102000;
      goto LAB_0010123e;
    }
  }
  dVar5 = (double)*(long *)((long)__ptr + (param_2 >> 1) * 8);
LAB_0010123e:
  free(__ptr);
  return dVar5;
}
