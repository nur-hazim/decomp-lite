#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined2 * he_HumanEval_44_change_base(ulong param_1,ulong param_2)

{
  undefined2 *puVar1;
  long in_FS_OFFSET;
  int local_c0;
  int local_bc;
  ulong local_b8;
  char acStack_98 [136];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    puVar1 = malloc(2);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0x30;
    }
  }
  else {
    local_c0 = 0;
    local_b8 = param_1;
    if ((long)param_1 < 0) {
      local_b8 = -param_1;
    }
    for (; local_b8 != 0; local_b8 = local_b8 / param_2) {
      acStack_98[local_c0] = (char)(local_b8 % param_2) + '0';
      local_c0 = local_c0 + 1;
    }
    if ((long)param_1 < 0) {
      acStack_98[local_c0] = '-';
      local_c0 = local_c0 + 1;
    }
    acStack_98[local_c0] = '\0';
    puVar1 = malloc((long)(local_c0 + 1));
    if (puVar1 == (undefined2 *)0x0) {
      puVar1 = (undefined2 *)0x0;
    }
    else {
      for (local_bc = 0; local_bc < local_c0; local_bc = local_bc + 1) {
        *(char *)((long)puVar1 + (long)local_bc) = acStack_98[(local_c0 + -1) - local_bc];
      }
      *(undefined1 *)((long)puVar1 + (long)local_c0) = 0;
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return puVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
