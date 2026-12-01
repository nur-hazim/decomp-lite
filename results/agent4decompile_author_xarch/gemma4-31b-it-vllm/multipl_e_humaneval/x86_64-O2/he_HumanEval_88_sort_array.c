#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101140(undefined8 *param_1,long param_2)

{
  size_t __size;
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  plVar5 = (long *)0x0;
  if (param_2 != 0) {
    __size = param_2 * 8;
    pvVar4 = malloc(__size);
    plVar5 = (long *)0x0;
    if (pvVar4 != (void *)0x0) {
      plVar5 = (long *)__memcpy_chk(pvVar4,param_1,__size,__size);
      uVar1 = *param_1;
      uVar2 = param_1[param_2 + -1];
      lVar9 = 0;
      plVar8 = plVar5 + 1;
      if (param_2 != 1) {
LAB_001011c0:
        do {
          lVar3 = *plVar8;
          lVar6 = lVar9;
          plVar7 = plVar8;
          if (((int)uVar1 + (int)uVar2 & 1U) == 0) {
            do {
              if (lVar3 <= plVar7[-1]) goto LAB_001011ed;
              lVar6 = lVar6 + -1;
              *plVar7 = plVar7[-1];
              plVar7 = plVar7 + -1;
            } while (lVar6 != -1);
          }
          else {
            do {
              if (plVar7[-1] <= lVar3) goto LAB_001011ed;
              lVar6 = lVar6 + -1;
              *plVar7 = plVar7[-1];
              plVar7 = plVar7 + -1;
            } while (lVar6 != -1);
          }
          plVar8 = plVar8 + 1;
          lVar9 = lVar9 + 1;
          *plVar5 = lVar3;
        } while (plVar5 + param_2 != plVar8);
      }
    }
  }
LAB_00101159:
  auVar10._8_8_ = param_2;
  auVar10._0_8_ = plVar5;
  return auVar10;
LAB_001011ed:
  plVar8 = plVar8 + 1;
  *plVar7 = lVar3;
  lVar9 = lVar9 + 1;
  if (plVar5 + param_2 == plVar8) goto LAB_00101159;
  goto LAB_001011c0;
}
