#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101180(undefined8 param_1,ulong param_2,long param_3)

{
  size_t __size;
  long lVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *__ptr;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  
  if (0 < param_3) {
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr != (long *)0x0) {
      __memcpy_chk(__ptr,param_1,__size,__size);
      uVar9 = 0;
      plVar11 = __ptr;
      if (param_2 != 1) {
        do {
          while( true ) {
            uVar10 = uVar9 + 1;
            lVar1 = *plVar11;
            if (param_2 <= uVar10) break;
            plVar3 = plVar11 + 1;
            uVar4 = uVar10;
            lVar7 = lVar1;
            do {
              while (uVar6 = uVar4, plVar5 = plVar3, lVar2 = *plVar5, lVar7 <= lVar2) {
                plVar8 = __ptr + uVar9;
                plVar3 = plVar5 + 1;
                uVar4 = uVar6 + 1;
                if (param_2 == uVar6 + 1) goto LAB_00101238;
              }
              plVar3 = plVar5 + 1;
              uVar4 = uVar6 + 1;
              lVar7 = lVar2;
              plVar8 = plVar5;
              uVar9 = uVar6;
            } while (param_2 != uVar6 + 1);
LAB_00101238:
            *plVar8 = lVar1;
            *plVar11 = lVar7;
            uVar9 = uVar10;
            plVar11 = plVar11 + 1;
            if (uVar10 == param_2 - 1) goto LAB_00101246;
          }
          *plVar11 = lVar1;
          *plVar11 = lVar1;
          uVar9 = uVar10;
          plVar11 = plVar11 + 1;
        } while (uVar10 != param_2 - 1);
      }
LAB_00101246:
      auVar12._0_8_ = malloc(param_3 * 8);
      if (auVar12._0_8_ != (void *)0x0) {
        memcpy(auVar12._0_8_,__ptr + (param_2 - param_3),param_3 * 8);
        free(__ptr);
        auVar12._8_8_ = param_3;
        return auVar12;
      }
      free(__ptr);
    }
  }
  return ZEXT816(0);
}
