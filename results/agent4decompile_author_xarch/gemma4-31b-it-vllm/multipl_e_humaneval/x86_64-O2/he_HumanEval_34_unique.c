#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(undefined8 param_1,long param_2)

{
  size_t __size;
  long lVar1;
  long *__ptr;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  if (param_2 != 0) {
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr != (long *)0x0) {
      __memcpy_chk(__ptr,param_1,__size,__size);
      if (param_2 == 1) {
        plVar3 = malloc(8);
        if (plVar3 == (long *)0x0) goto LAB_001012d7;
        *plVar3 = *__ptr;
        lVar7 = 1;
      }
      else {
        plVar5 = __ptr + 1;
        plVar8 = __ptr + param_2;
        lVar7 = 0;
        plVar3 = plVar5;
        do {
          lVar6 = *plVar3;
          plVar2 = plVar3;
          lVar4 = lVar7;
          do {
            if (plVar2[-1] <= lVar6) {
              *plVar2 = lVar6;
              goto joined_r0x0010121f;
            }
            lVar4 = lVar4 + -1;
            *plVar2 = plVar2[-1];
            plVar2 = plVar2 + -1;
          } while (lVar4 != -1);
          *__ptr = lVar6;
joined_r0x0010121f:
          lVar7 = lVar7 + 1;
          plVar3 = plVar3 + 1;
        } while (plVar8 != plVar3);
        lVar6 = *__ptr;
        lVar7 = 1;
        plVar3 = plVar5;
        lVar4 = lVar6;
        do {
          lVar1 = *plVar3;
          plVar3 = plVar3 + 1;
          lVar7 = lVar7 + (ulong)(lVar4 != lVar1);
          lVar4 = lVar1;
        } while (plVar3 != plVar8);
        plVar3 = malloc(lVar7 * 8);
        if (plVar3 == (long *)0x0) {
LAB_001012d7:
          free(__ptr);
          goto LAB_00101177;
        }
        *plVar3 = lVar6;
        lVar4 = 1;
        do {
          lVar1 = *plVar5;
          if (lVar1 != lVar6) {
            plVar3[lVar4] = lVar1;
            lVar4 = lVar4 + 1;
          }
          plVar5 = plVar5 + 1;
          lVar6 = lVar1;
        } while (plVar5 != plVar8);
      }
      free(__ptr);
      goto LAB_0010117d;
    }
  }
LAB_00101177:
  plVar3 = (long *)0x0;
  lVar7 = 0;
LAB_0010117d:
  auVar9._8_8_ = lVar7;
  auVar9._0_8_ = plVar3;
  return auVar9;
}
