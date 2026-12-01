#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_128_prod_signs(undefined8 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long local_78;
  long local_70;
  ulong local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  else {
    local_78 = 0;
    local_70 = 1;
    for (local_68 = 0; local_68 < param_3; local_68 = local_68 + 1) {
      lVar1 = *(long *)(param_2 + local_68 * 8);
      lVar2 = lVar1;
      if (-1 < -lVar1) {
        lVar2 = -lVar1;
      }
      local_78 = local_78 + lVar2;
      if (lVar1 < 1) {
        if (lVar1 < 0) {
          local_70 = -local_70;
        }
        else {
          local_70 = 0;
        }
      }
    }
    local_58._0_4_ = 2;
    *param_1 = local_58;
    param_1[1] = local_78 * local_70;
    param_1[2] = local_48;
    param_1[3] = uStack_40;
    param_1[4] = local_38;
    param_1[5] = uStack_30;
    param_1[6] = local_28;
  }
  return param_1;
}
