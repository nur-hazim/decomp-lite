#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_40_triples_sum_to_zero(undefined8 param_1,ulong param_2)

{
  long *plVar1;
  size_t __size;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  if (2 < param_2) {
    __size = param_2 * 8;
    pvVar2 = malloc(__size);
    if (pvVar2 != (void *)0x0) {
      pvVar2 = (void *)__memcpy_chk(pvVar2,param_1,__size,__size);
      uVar4 = 0;
      do {
        uVar3 = uVar4 + 1;
        uVar5 = uVar3;
        while( true ) {
          plVar1 = (long *)((long)pvVar2 + uVar4 * 8);
          lVar6 = *plVar1;
          if (param_2 <= uVar5) break;
          if (*(long *)((long)pvVar2 + uVar5 * 8) < lVar6) {
            uVar4 = uVar5;
          }
          uVar5 = uVar5 + 1;
        }
        *plVar1 = *(long *)((long)pvVar2 + uVar3 * 8 + -8);
        *(long *)((long)pvVar2 + uVar3 * 8 + -8) = lVar6;
        uVar4 = uVar3;
      } while (uVar3 < param_2 - 1);
      uVar4 = 0;
      while (uVar4 < param_2 - 2) {
        uVar4 = uVar4 + 1;
        uVar5 = uVar4;
        uVar3 = param_2 - 1;
        while (uVar5 < uVar3) {
          lVar6 = *(long *)((long)pvVar2 + uVar4 * 8 + -8) + *(long *)((long)pvVar2 + uVar5 * 8) +
                  *(long *)((long)pvVar2 + uVar3 * 8);
          if (lVar6 == 0) {
            uVar4 = CONCAT71((int7)(param_2 - 2 >> 8),1);
            goto LAB_00101211;
          }
          if (lVar6 < 0) {
            uVar5 = uVar5 + 1;
          }
          else {
            uVar3 = uVar3 - 1;
          }
        }
      }
      uVar4 = 0;
LAB_00101211:
      free(pvVar2);
      goto LAB_00101216;
    }
  }
  uVar4 = 0;
LAB_00101216:
  return uVar4 & 0xffffffff;
}
