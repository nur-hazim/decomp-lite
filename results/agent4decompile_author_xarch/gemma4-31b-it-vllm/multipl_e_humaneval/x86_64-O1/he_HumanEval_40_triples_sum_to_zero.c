#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_40_triples_sum_to_zero(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  size_t __size;
  void *__ptr;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  uVar7 = 0;
  if (2 < param_2) {
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      uVar7 = 0;
    }
    else {
      __memcpy_chk(__ptr,param_1,__size,__size);
      uVar1 = param_2 - 1;
      uVar6 = 0;
      do {
        uVar5 = uVar6 + 1;
        uVar3 = uVar5;
        if (uVar5 < param_2) {
          do {
            if (*(long *)((long)__ptr + uVar3 * 8) < *(long *)((long)__ptr + uVar6 * 8)) {
              uVar6 = uVar3;
            }
            uVar3 = uVar3 + 1;
          } while (param_2 != uVar3);
        }
        puVar2 = (undefined8 *)((long)__ptr + uVar6 * 8);
        uVar7 = *puVar2;
        *puVar2 = *(undefined8 *)((long)__ptr + uVar5 * 8 + -8);
        *(undefined8 *)((long)__ptr + uVar5 * 8 + -8) = uVar7;
        uVar6 = uVar5;
      } while (uVar5 != uVar1);
      uVar6 = 0;
      while (param_2 - 2 != uVar6) {
        uVar6 = uVar6 + 1;
        if (uVar6 < uVar1) {
          uVar3 = uVar6;
          uVar5 = uVar1;
          do {
            lVar4 = *(long *)((long)__ptr + uVar6 * 8 + -8) + *(long *)((long)__ptr + uVar3 * 8) +
                    *(long *)((long)__ptr + uVar5 * 8);
            if (lVar4 == 0) {
              uVar7 = 1;
              goto LAB_0010124d;
            }
            if (lVar4 < 0) {
              uVar3 = uVar3 + 1;
            }
            else {
              uVar5 = uVar5 - 1;
            }
          } while (uVar3 < uVar5);
        }
      }
      uVar7 = 0;
LAB_0010124d:
      free(__ptr);
    }
  }
  return uVar7;
}
