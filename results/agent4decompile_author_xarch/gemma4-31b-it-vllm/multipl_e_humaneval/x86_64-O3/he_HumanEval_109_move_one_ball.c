#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_109_move_one_ball(long param_1,ulong param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  
  uVar4 = 1;
  if (param_2 != 0) {
    uVar5 = 0;
    iVar6 = 0;
    do {
      lVar1 = uVar5 * 8;
      uVar5 = uVar5 + 1;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = param_2;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar5;
      if (*(long *)(param_1 + (uVar5 % param_2) * 8) < *(long *)(param_1 + lVar1)) {
        iVar6 = iVar6 + 1;
      }
    } while (uVar5 != param_2);
    uVar4 = CONCAT71(SUB167(auVar3 / auVar2,1),iVar6 < 2);
  }
  return uVar4;
}
