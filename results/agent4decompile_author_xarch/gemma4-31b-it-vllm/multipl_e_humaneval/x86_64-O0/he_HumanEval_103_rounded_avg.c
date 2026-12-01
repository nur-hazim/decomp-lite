#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_103_rounded_avg(undefined8 *param_1,long param_2,long param_3)

{
  char cVar1;
  undefined1 *puVar2;
  long in_FS_OFFSET;
  int local_118;
  int local_114;
  ulong local_110;
  ulong local_108;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  char acStack_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_3 < param_2) {
    *param_1 = CONCAT44(uStack_e4,2);
    param_1[1] = 0xffffffffffffffff;
    param_1[2] = local_d8;
    param_1[3] = local_d0;
    param_1[4] = local_c8;
    param_1[5] = local_c0;
    param_1[6] = local_b8;
  }
  else {
    local_110 = param_3 + param_2;
    if ((local_110 & 1) == 0) {
      local_110 = (long)local_110 / 2;
    }
    else {
      local_110 = (long)local_110 / 2;
      if ((local_110 & 1) != 0) {
        local_110 = local_110 + 1;
      }
    }
    local_118 = 0;
    if (local_110 == 0) {
      local_118 = 1;
      acStack_a8[0] = '0';
    }
    else {
      for (local_108 = local_110; 0 < (long)local_108; local_108 = (long)local_108 / 2) {
        cVar1 = (char)((long)local_108 >> 0x3f);
        acStack_a8[local_118] = ((char)local_108 - cVar1 & 1U) + cVar1 + '0';
        local_118 = local_118 + 1;
      }
    }
    puVar2 = malloc((long)(local_118 + 3));
    *puVar2 = 0x30;
    puVar2[1] = 0x62;
    for (local_114 = 0; local_114 < local_118; local_114 = local_114 + 1) {
      puVar2[local_114 + 2] = acStack_a8[(local_118 + -1) - local_114];
    }
    puVar2[local_118 + 2] = 0;
    *param_1 = CONCAT44(uStack_e4,4);
    param_1[1] = local_e0;
    param_1[2] = local_d8;
    param_1[3] = puVar2;
    param_1[4] = local_c8;
    param_1[5] = local_c0;
    param_1[6] = local_b8;
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
