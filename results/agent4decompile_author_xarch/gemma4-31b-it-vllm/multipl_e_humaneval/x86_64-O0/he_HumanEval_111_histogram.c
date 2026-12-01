#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_111_histogram(undefined8 *param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  char *pcVar4;
  long lVar5;
  int *piVar6;
  long in_FS_OFFSET;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  long local_a8;
  int local_78 [26];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    piVar6 = local_78;
    for (lVar5 = 0xd; lVar5 != 0; lVar5 = lVar5 + -1) {
      piVar6[0] = 0;
      piVar6[1] = 0;
      piVar6 = piVar6 + 2;
    }
    for (local_a8 = 0; *(char *)(local_a8 + param_2) != '\0'; local_a8 = local_a8 + 1) {
      if (('`' < *(char *)(local_a8 + param_2)) && (*(char *)(local_a8 + param_2) < '{')) {
        iVar1 = *(char *)(local_a8 + param_2) + -0x61;
        local_78[iVar1] = local_78[iVar1] + 1;
      }
    }
    local_c0 = 0;
    for (local_bc = 0; local_bc < 0x1a; local_bc = local_bc + 1) {
      if (local_c0 < local_78[local_bc]) {
        local_c0 = local_78[local_bc];
      }
    }
    if (local_c0 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      local_b8 = 0;
      for (local_b4 = 0; local_b4 < 0x1a; local_b4 = local_b4 + 1) {
        if (local_c0 == local_78[local_b4]) {
          local_b8 = local_b8 + 1;
        }
      }
      pvVar2 = malloc((long)local_b8 << 3);
      pvVar3 = malloc((long)local_b8 << 3);
      local_b0 = 0;
      for (local_ac = 0; local_ac < 0x1a; local_ac = local_ac + 1) {
        if (local_c0 == local_78[local_ac]) {
          pcVar4 = malloc(2);
          *pcVar4 = (char)local_ac + 'a';
          pcVar4[1] = '\0';
          *(char **)((long)local_b0 * 8 + (long)pvVar2) = pcVar4;
          *(long *)((long)local_b0 * 8 + (long)pvVar3) = (long)local_c0;
          local_b0 = local_b0 + 1;
        }
      }
      *param_1 = pvVar2;
      param_1[1] = pvVar3;
      param_1[2] = (long)local_b8;
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
