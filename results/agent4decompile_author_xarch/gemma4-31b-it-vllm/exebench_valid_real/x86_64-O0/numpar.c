#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint64_t ulong;
typedef uint32_t uint;
typedef uint64_t undefined8;

extern void __stack_chk_fail(void);
extern uint64_t DAT_00102000;

void numpar(long param_1, int *param_2, int *param_3)
{
  long lVar1;
  ulong uVar2;
  undefined1 *puVar3;
  long in_FS_OFFSET = 0; 
  undefined1 auStack_58 [8];
  int *local_50;
  int *local_48;
  long local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  double local_28;
  long local_20;
  undefined1 *local_18;
  long local_10;
  
  local_40 = param_1;
  local_48 = param_2;
  local_50 = param_3;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = -1;
  local_34 = 0;
  local_30 = 0;
  local_20 = (long)*param_2 + -1;
  uVar2 = (((long)*param_2 * 4 + 0xfU) / 0x10) * 0x10;
  for (puVar3 = auStack_58; puVar3 != auStack_58 + -(uVar2 & 0xfffffffffffff000);
      puVar3 = puVar3 + -0x1000) {
    *(undefined8 *)(puVar3 + -8) = *(undefined8 *)(puVar3 + -8);
  }
  lVar1 = -(long)((uint)uVar2 & 0xfff);
  if ((uVar2 & 0xfff) != 0) {
    *(undefined8 *)(puVar3 + ((ulong)((uint)uVar2 & 0xfff) - 8) + lVar1) =
         *(undefined8 *)(puVar3 + ((ulong)((uint)uVar2 & 0xfff) - 8) + lVar1);
  }
  local_2c = -1;
  local_28 = 0.0;
  while (local_38 < *local_48 + -1) {
    local_38 = local_38 + 1;
    for (local_34 = 0; local_30 = local_38, local_34 < local_2c; local_34 = local_34 + 1) {
      if (local_38 == *(int *)(puVar3 + (long)local_34 * 4 + lVar1)) {
        local_38 = local_38 + 1;
      }
    }
    while (local_30 = local_30 + 1, local_30 < *local_48) {
      for (local_34 = 0; local_34 < local_2c; local_34 = local_34 + 1) {
        if (local_30 == *(int *)(puVar3 + (long)local_34 * 4 + lVar1)) {
          local_30 = local_30 + 1;
        }
      }
      local_28 = *(double *)(local_40 + (long)local_38 * 8) -
                 *(double *)(local_40 + (long)local_30 * 8);
      if (local_28 < 0.0) {
        local_28 = (double)((ulong)local_28 ^ DAT_00102000);
      }
      if (local_28 == 0.0) {
        local_2c = local_2c + 1;
        *(int *)(puVar3 + (long)local_2c * 4 + lVar1) = local_30;
        *local_50 = *local_50 + -1;
      }
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
    local_18 = puVar3 + lVar1;
    __stack_chk_fail();
  }
}
