#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

void nexper(int param_1, long param_2, int *param_3, int *param_4)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  if (*param_3 == 0) {
    for (local_2c = 1; local_2c <= param_1; local_2c = local_2c + 1) {
      *(int *)((long)local_2c * 4 + param_2) = local_2c;
    }
    *param_3 = 1;
    *param_4 = 1;
  }
  else if (*param_4 == 1) {
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_2 + 8) = uVar1;
    *param_4 = 0;
    if ((*(int *)(param_2 + (long)param_1 * 4) == 1) && (*(int *)(param_2 + 4) == param_1 % 2 + 2))
    {
      if (param_1 < 4) {
        *param_3 = 0;
      }
      else {
        for (local_2c = 1; local_2c < param_1 + -2; local_2c = local_2c + 1) {
          if (*(int *)(param_2 + ((long)local_2c + 1) * 4) !=
              *(int *)(param_2 + (long)local_2c * 4) + 1) {
            return;
          }
        }
        *param_3 = 0;
      }
    }
  }
  else {
    local_34 = 0;
    for (local_20 = 2; local_20 <= param_1; local_20 = local_20 + 1) {
      iVar2 = *(int *)(param_2 + (long)local_20 * 4);
      iVar3 = local_20 + -1;
      local_30 = 0;
      for (local_28 = 1; local_28 <= iVar3; local_28 = local_28 + 1) {
        if (iVar2 < *(int *)(param_2 + (long)local_28 * 4)) {
          local_30 = local_30 + 1;
        }
      }
      local_34 = local_34 + local_30;
      if (local_30 != (local_34 % 2) * iVar3) {
        local_1c = (param_1 + 1) * ((local_34 + 1) % 2);
        for (local_28 = 1; local_28 <= iVar3; local_28 = local_28 + 1) {
          iVar4 = *(int *)(param_2 + (long)local_28 * 4) - iVar2;
          iVar5 = *(int *)(param_2 + (long)local_28 * 4) - local_1c;
          if (((-1 < iVar4) && (iVar5 < 0)) || ((iVar4 < 0 && (-1 < iVar5)))) {
            local_1c = *(int *)(param_2 + (long)local_28 * 4);
            local_24 = local_28;
          }
        }
        *(int *)((long)local_24 * 4 + param_2) = iVar2;
        *(int *)((long)local_20 * 4 + param_2) = local_1c;
        *param_4 = 1;
        return;
      }
    }
    *param_3 = 0;
  }
  return;
}
