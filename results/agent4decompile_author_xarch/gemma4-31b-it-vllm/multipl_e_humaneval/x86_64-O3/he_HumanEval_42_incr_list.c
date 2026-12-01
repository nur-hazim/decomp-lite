#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00101120(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  auVar7._0_8_ = malloc(param_2 * 8);
  lVar3 = _UNK_00102008;
  lVar2 = _DAT_00102000;
  if ((auVar7._0_8_ == (void *)0x0) && (param_2 != 0)) {
    auVar7._0_8_ = (void *)0x0;
    param_2 = 0;
  }
  else if (param_2 != 0) {
    if (param_2 == 1) {
      uVar5 = 0;
    }
    else {
      lVar4 = 0;
      do {
        lVar1 = ((long *)(param_1 + lVar4))[1];
        *(long *)((long)auVar7._0_8_ + lVar4) = *(long *)(param_1 + lVar4) + lVar2;
        ((long *)((long)auVar7._0_8_ + lVar4))[1] = lVar1 + lVar3;
        lVar4 = lVar4 + 0x10;
      } while (lVar4 != (param_2 >> 1) * 0x10);
      if ((param_2 & 1) == 0) goto LAB_0010114d;
      uVar5 = param_2 & 0xfffffffffffffffe;
    }
    *(long *)((long)auVar7._0_8_ + uVar5 * 8) = *(long *)(param_1 + uVar5 * 8) + 1;
    auVar7._8_8_ = param_2;
    return auVar7;
  }
LAB_0010114d:
  auVar6._8_8_ = param_2;
  auVar6._0_8_ = auVar7._0_8_;
  return auVar6;
}
