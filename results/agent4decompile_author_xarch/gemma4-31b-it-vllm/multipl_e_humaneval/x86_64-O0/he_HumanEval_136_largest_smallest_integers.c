#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_136_largest_smallest_integers(undefined8 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  long local_a8;
  long local_a0;
  ulong local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  bVar2 = false;
  bVar3 = false;
  local_a8 = 0;
  local_a0 = 0;
  for (local_98 = 0; local_98 < param_3; local_98 = local_98 + 1) {
    lVar1 = *(long *)(param_2 + local_98 * 8);
    if (lVar1 < 0) {
      if ((!bVar2) || (local_a8 < lVar1)) {
        bVar2 = true;
        local_a8 = lVar1;
      }
    }
    else if ((0 < lVar1) && ((!bVar3 || (lVar1 < local_a0)))) {
      bVar3 = true;
      local_a0 = lVar1;
    }
  }
  if (bVar2) {
    local_88 = 2;
    local_80 = local_a8;
  }
  else {
    local_88 = 0;
  }
  if (bVar3) {
    local_50 = 2;
    local_48 = local_a0;
  }
  else {
    local_50 = 0;
  }
  *param_1 = CONCAT44(uStack_84,local_88);
  param_1[1] = local_80;
  param_1[2] = local_78;
  param_1[3] = local_70;
  param_1[4] = local_68;
  param_1[5] = local_60;
  param_1[6] = local_58;
  param_1[7] = CONCAT44(uStack_4c,local_50);
  param_1[8] = local_48;
  param_1[9] = local_40;
  param_1[10] = local_38;
  param_1[0xb] = local_30;
  param_1[0xc] = local_28;
  param_1[0xd] = local_20;
  return param_1;
}
