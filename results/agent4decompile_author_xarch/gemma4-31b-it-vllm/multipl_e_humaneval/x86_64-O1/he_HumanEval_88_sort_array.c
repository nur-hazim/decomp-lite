#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(undefined8 *param_1,ulong param_2)

{
  size_t __size;
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  pvVar6 = (void *)0x0;
  if (param_2 != 0) {
    __size = param_2 * 8;
    pvVar6 = malloc(__size);
    if (pvVar6 != (void *)0x0) {
      __memcpy_chk(pvVar6,param_1,__size,__size);
      uVar1 = *param_1;
      uVar2 = param_1[param_2 - 1];
      if (1 < param_2) {
        lVar7 = 0;
        do {
          lVar3 = *(long *)((long)pvVar6 + lVar7 * 8 + 8);
          lVar5 = lVar7;
          if (((int)uVar1 + (int)uVar2 & 1U) == 0) {
            if (-1 < lVar7) {
              do {
                lVar4 = *(long *)((long)pvVar6 + lVar5 * 8);
                if (lVar3 <= lVar4) break;
                *(long *)((long)pvVar6 + lVar5 * 8 + 8) = lVar4;
                lVar5 = lVar5 + -1;
              } while (lVar5 != -1);
            }
          }
          else if (-1 < lVar7) {
            do {
              lVar4 = *(long *)((long)pvVar6 + lVar5 * 8);
              if (lVar4 <= lVar3) break;
              *(long *)((long)pvVar6 + lVar5 * 8 + 8) = lVar4;
              lVar5 = lVar5 + -1;
            } while (lVar5 != -1);
          }
          *(long *)((long)pvVar6 + lVar5 * 8 + 8) = lVar3;
          lVar7 = lVar7 + 1;
        } while (param_2 - 1 != lVar7);
      }
    }
  }
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = pvVar6;
  return auVar8;
}
