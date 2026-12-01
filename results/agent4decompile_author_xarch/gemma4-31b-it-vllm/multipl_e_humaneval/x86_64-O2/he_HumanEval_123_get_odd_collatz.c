#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101140(ulong param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar9._0_8_ = malloc(0x80);
  if (param_1 == 1) {
    *auVar9._0_8_ = 1;
    auVar9._8_8_ = 1;
    return auVar9;
  }
  lVar4 = 0;
  lVar5 = 0x10;
  do {
    for (; lVar6 = lVar5, (param_1 & 1) != 0; param_1 = (long)param_1 / 2) {
      do {
        lVar5 = lVar6;
        if (lVar6 == lVar4) {
          lVar5 = lVar6 * 2;
          auVar9._0_8_ = realloc(auVar9._0_8_,lVar6 << 4);
        }
        auVar9._0_8_[lVar4] = param_1;
        param_1 = param_1 * 3 + 1;
        lVar4 = lVar4 + 1;
        lVar6 = lVar5;
      } while ((param_1 & 1) != 0);
    }
    param_1 = (long)param_1 / 2;
  } while (param_1 != 1);
  uVar1 = lVar4 + 1;
  if (lVar4 == lVar5) {
    auVar9._0_8_ = realloc(auVar9._0_8_,uVar1 * 8);
  }
  auVar9._0_8_[lVar4] = 1;
  if (1 < uVar1) {
    plVar7 = auVar9._0_8_ + 1;
    lVar5 = 0;
    do {
      lVar6 = *plVar7;
      plVar2 = plVar7;
      lVar3 = lVar5;
      do {
        if (plVar2[-1] <= lVar6) {
          *plVar2 = lVar6;
          goto joined_r0x001011f3;
        }
        lVar3 = lVar3 + -1;
        *plVar2 = plVar2[-1];
        plVar2 = plVar2 + -1;
      } while (lVar3 != -1);
      *auVar9._0_8_ = lVar6;
joined_r0x001011f3:
      lVar5 = lVar5 + 1;
      plVar7 = plVar7 + 1;
    } while (plVar7 != auVar9._0_8_ + lVar4 + 1);
  }
  auVar8._8_8_ = uVar1;
  auVar8._0_8_ = auVar9._0_8_;
  return auVar8;
}
