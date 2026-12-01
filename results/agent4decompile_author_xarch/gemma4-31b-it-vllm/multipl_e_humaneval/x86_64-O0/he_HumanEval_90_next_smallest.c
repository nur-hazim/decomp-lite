#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_90_next_smallest(undefined8 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  long local_78;
  long local_70;
  ulong local_68;
  undefined1 local_58 [8];
  long lStack_50;
  
  if (param_3 < 2) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  else {
    bVar2 = false;
    bVar3 = false;
    local_78 = 0;
    local_70 = 0;
    for (local_68 = 0; local_68 < param_3; local_68 = local_68 + 1) {
      lVar1 = *(long *)(param_2 + local_68 * 8);
      if (bVar2) {
        if (lVar1 < local_78) {
          local_70 = local_78;
          bVar3 = true;
          local_78 = lVar1;
        }
        else if ((local_78 < lVar1) && ((!bVar3 || (lVar1 < local_70)))) {
          bVar3 = true;
          local_70 = lVar1;
        }
      }
      else {
        bVar2 = true;
        local_78 = lVar1;
      }
    }
    stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
    if (bVar3) {
      local_58._0_4_ = 2;
      lStack_50 = local_70;
    }
    else {
      auVar4._12_4_ = 0;
      auVar4._0_12_ = stack0xffffffffffffffac;
      _local_58 = auVar4 << 0x20;
    }
    *param_1 = local_58;
    param_1[1] = lStack_50;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  return param_1;
}
