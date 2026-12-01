#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101140(ulong param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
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
  lVar6 = 0;
  lVar3 = 0x10;
  do {
    for (; (param_1 & 1) != 0; param_1 = (long)param_1 / 2) {
      do {
        if (lVar6 == lVar3) {
          lVar3 = lVar6 * 2;
          auVar9._0_8_ = realloc(auVar9._0_8_,lVar6 << 4);
        }
        auVar9._0_8_[lVar6] = param_1;
        param_1 = param_1 * 3 + 1;
        lVar6 = lVar6 + 1;
      } while ((param_1 & 1) != 0);
    }
    param_1 = (long)param_1 / 2;
  } while (param_1 != 1);
  uVar1 = lVar6 + 1;
  if (lVar6 == lVar3) {
    auVar9._0_8_ = realloc(auVar9._0_8_,uVar1 * 8);
  }
  auVar9._0_8_[lVar6] = 1;
  if (1 < uVar1) {
    plVar7 = auVar9._0_8_ + 1;
    lVar3 = 0;
    do {
      lVar2 = *plVar7;
      plVar4 = plVar7;
      lVar5 = lVar3;
      do {
        if (plVar4[-1] <= lVar2) {
          *plVar4 = lVar2;
          goto joined_r0x001011f3;
        }
        lVar5 = lVar5 + -1;
        *plVar4 = plVar4[-1];
        plVar4 = plVar4 + -1;
      } while (lVar5 != -1);
      *auVar9._0_8_ = lVar2;
joined_r0x001011f3:
      lVar3 = lVar3 + 1;
      plVar7 = plVar7 + 1;
    } while (auVar9._0_8_ + lVar6 + 1 != plVar7);
  }
  auVar8._8_8_ = uVar1;
  auVar8._0_8_ = auVar9._0_8_;
  return auVar8;
}
