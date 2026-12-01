#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_105_by_length(long param_1,ulong param_2)

{
  undefined8 uVar1;
  void *__ptr;
  void *pvVar2;
  long in_FS_OFFSET;
  ulong local_e0;
  ulong local_d8;
  long local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  ulong local_a8;
  ulong local_a0;
  char *local_68 [4];
  undefined *local_48;
  undefined *local_40;
  undefined *local_38;
  char *local_30;
  char *local_28;
  undefined *local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_e0 = 0;
  for (local_d8 = 0; local_d8 < param_2; local_d8 = local_d8 + 1) {
    if ((0 < *(long *)(param_1 + local_d8 * 8)) && (*(long *)(param_1 + local_d8 * 8) < 10)) {
      local_e0 = local_e0 + 1;
    }
  }
  if (local_e0 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    __ptr = malloc(local_e0 << 3);
    local_d0 = 0;
    for (local_c8 = 0; local_c8 < param_2; local_c8 = local_c8 + 1) {
      if ((0 < *(long *)(param_1 + local_c8 * 8)) && (*(long *)(param_1 + local_c8 * 8) < 10)) {
        *(undefined8 *)(local_d0 * 8 + (long)__ptr) = *(undefined8 *)(param_1 + local_c8 * 8);
        local_d0 = local_d0 + 1;
      }
    }
    for (local_c0 = 0; local_c0 < local_e0 - 1; local_c0 = local_c0 + 1) {
      local_b8 = local_c0;
      local_b0 = local_c0;
      while (local_b0 = local_b0 + 1, local_b0 < local_e0) {
        if (*(long *)((long)__ptr + local_b0 * 8) < *(long *)((long)__ptr + local_b8 * 8)) {
          local_b8 = local_b0;
        }
      }
      uVar1 = *(undefined8 *)((long)__ptr + local_b8 * 8);
      *(undefined8 *)((long)__ptr + local_b8 * 8) = *(undefined8 *)((long)__ptr + local_c0 * 8);
      *(undefined8 *)(local_c0 * 8 + (long)__ptr) = uVar1;
    }
    for (local_a8 = 0; local_a8 < local_e0 >> 1; local_a8 = local_a8 + 1) {
      uVar1 = *(undefined8 *)((long)__ptr + local_a8 * 8);
      *(undefined8 *)((long)__ptr + local_a8 * 8) =
           *(undefined8 *)((long)__ptr + ((local_e0 - local_a8) + -1) * 8);
      *(undefined8 *)(((local_e0 - local_a8) + -1) * 8 + (long)__ptr) = uVar1;
    }
    local_68[0] = "";
    local_68[1] = "One";
    local_68[2] = "Two";
    local_68[3] = "Three";
    local_48 = &DAT_0010200f;
    local_40 = &DAT_00102014;
    local_38 = &DAT_00102019;
    local_30 = "Seven";
    local_28 = "Eight";
    local_20 = &DAT_00102029;
    pvVar2 = malloc(local_e0 << 3);
    for (local_a0 = 0; local_a0 < local_e0; local_a0 = local_a0 + 1) {
      *(char **)((long)pvVar2 + local_a0 * 8) = local_68[*(long *)((long)__ptr + local_a0 * 8)];
    }
    free(__ptr);
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pvVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
