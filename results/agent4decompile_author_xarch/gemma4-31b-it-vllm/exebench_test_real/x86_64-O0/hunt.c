#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

void hunt(float param_1, long param_2, ulong param_3, ulong *param_4)
{
  bool bVar1;
  ulong uVar2;
  ulong local_20;
  ulong local_18;
  
  bVar1 = *(float *)(param_2 + 4) < *(float *)(param_2 + param_3 * 4);
  if ((*param_4 == 0) || (param_3 < *param_4)) {
    *param_4 = 0;
    uVar2 = param_3 + 1;
  }
  else {
    local_18 = 1;
    if (bVar1 == (*(float *)(param_2 + *param_4 * 4) <= param_1)) {
      if (param_3 == *param_4) {
        return;
      }
      local_20 = *param_4 + 1;
      do {
        uVar2 = local_20;
        if (bVar1 != (*(float *)(param_2 + local_20 * 4) <= param_1)) goto LAB_00101328;
        *param_4 = local_20;
        local_18 = local_18 * 2;
        local_20 = local_18 + *param_4;
      } while (local_20 <= param_3);
      uVar2 = param_3 + 1;
    }
    else {
      if (*param_4 == 1) {
        *param_4 = 0;
        return;
      }
      local_20 = *param_4;
      *param_4 = local_20 - 1;
      while (uVar2 = local_20, bVar1 == (param_1 < *(float *)(param_2 + *param_4 * 4))) {
        local_20 = *param_4;
        if (local_20 <= local_18 * 2) {
          *param_4 = 0;
          uVar2 = local_20;
          break;
        }
        *param_4 = local_20 + (ulong)(local_18 * -2);
        local_18 = local_18 * 2;
      }
    }
  }
LAB_00101328:
  while (local_20 = uVar2, local_20 - *param_4 != 1) {
    uVar2 = (local_20 + *param_4) >> 1;
    if (bVar1 == (*(float *)(param_2 + uVar2 * 4) < param_1)) {
      *param_4 = uVar2;
      uVar2 = local_20;
    } else {
      break;
    }
  }
  return;
}
