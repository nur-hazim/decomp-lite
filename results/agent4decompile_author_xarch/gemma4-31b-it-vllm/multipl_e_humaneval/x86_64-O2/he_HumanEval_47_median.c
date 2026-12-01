#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double he_HumanEval_47_median(undefined8 param_1,ulong param_2)

{
  size_t __size;
  long lVar1;
  void *pvVar2;
  long *__ptr;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  double dVar7;
  
  if (param_2 == 0) {
    return 0.0;
  }
  __size = param_2 * 8;
  pvVar2 = malloc(__size);
  if (pvVar2 == (void *)0x0) {
    return 0.0;
  }
  __ptr = (long *)__memcpy_chk(pvVar2,param_1,__size,__size);
  lVar6 = 0;
  plVar5 = __ptr + 1;
  if (param_2 != 1) {
    do {
      lVar1 = *plVar5;
      plVar3 = plVar5;
      lVar4 = lVar6;
      do {
        if (plVar3[-1] <= lVar1) {
          *plVar3 = lVar1;
          goto joined_r0x001011fb;
        }
        lVar4 = lVar4 + -1;
        *plVar3 = plVar3[-1];
        plVar3 = plVar3 + -1;
      } while (lVar4 != -1);
      *__ptr = lVar1;
joined_r0x001011fb:
      lVar6 = lVar6 + 1;
      plVar5 = plVar5 + 1;
    } while (__ptr + param_2 != plVar5);
    if ((param_2 & 1) == 0) {
      dVar7 = ((double)__ptr[(param_2 >> 1) - 1] + (double)__ptr[param_2 >> 1]) * _DAT_00102000;
      goto LAB_00101235;
    }
  }
  dVar7 = (double)__ptr[param_2 >> 1];
LAB_00101235:
  free(__ptr);
  return dVar7;
}
