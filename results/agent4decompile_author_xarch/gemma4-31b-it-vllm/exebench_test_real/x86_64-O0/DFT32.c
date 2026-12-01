#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

static float DAT_00102000 = 0.70710678118f;

void DFT32(float *param_1, long param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_34;
  int local_30;
  int local_2c;
  
  for (local_34 = 0; local_34 < 0x20; local_34 = local_34 + 4) {
    fVar5 = param_1[local_34] + param_1[(long)local_34 + 1];
    fVar2 = param_1[local_34] - param_1[(long)local_34 + 1];
    fVar3 = param_1[(long)local_34 + 2] + param_1[(long)local_34 + 3];
    fVar1 = param_1[(long)local_34 + 2] - param_1[(long)local_34 + 3];
    param_1[local_34] = fVar5 + fVar3;
    param_1[(long)local_34 + 2] = fVar5 - fVar3;
    param_1[(long)local_34 + 1] = fVar2 + fVar1;
    param_1[(long)local_34 + 3] = fVar2 - fVar1;
  }
  for (local_34 = 0; local_34 < 0x20; local_34 = local_34 + 8) {
    fVar5 = param_1[local_34];
    fVar2 = param_1[(long)local_34 + 4];
    param_1[local_34] = fVar5 + fVar2;
    param_1[(long)local_34 + 4] = fVar5 - fVar2;
    fVar5 = param_1[(long)local_34 + 2];
    param_1[(long)local_34 + 2] = fVar5 + param_1[(long)local_34 + 6];
    param_1[(long)local_34 + 6] = fVar5 - param_1[(long)local_34 + 6];
    fVar5 = param_1[(long)local_34 + 1];
    fVar2 = DAT_00102000 * (param_1[(long)local_34 + 5] + param_1[(long)local_34 + 7]);
    fVar3 = DAT_00102000 * (param_1[(long)local_34 + 5] - param_1[(long)local_34 + 7]);
    param_1[(long)local_34 + 1] = fVar5 + fVar2;
    param_1[(long)local_34 + 5] = fVar5 - fVar2;
    fVar5 = param_1[(long)local_34 + 3];
    param_1[(long)local_34 + 3] = fVar5 + fVar3;
    param_1[(long)local_34 + 7] = fVar5 - fVar3;
  }
  for (local_34 = 0; local_34 < 0x20; local_34 = local_34 + 0x10) {
    local_2c = 2;
    fVar5 = param_1[local_34];
    fVar2 = param_1[(long)local_34 + 8];
    param_1[local_34] = fVar5 + fVar2;
    param_1[(long)local_34 + 8] = fVar5 - fVar2;
    fVar5 = param_1[(long)local_34 + 4];
    param_1[(long)local_34 + 4] = fVar5 + param_1[(long)local_34 + 0xc];
    param_1[(long)local_34 + 0xc] = fVar5 - param_1[(long)local_34 + 0xc];
    for (local_30 = 1; local_30 < 4; local_30 = local_30 + 1) {
      fVar5 = *(float *)(param_2 + (long)local_2c * 4);
      fVar2 = *(float *)(param_2 + ((long)local_2c + 8) * 4);
      fVar3 = param_1[local_30 + local_34];
      fVar1 = param_1[(long)(local_34 - local_30) + 8];
      fVar4 = param_1[(long)(local_34 - local_30) + 0x10] * fVar5 +
              param_1[(long)(local_30 + local_34) + 8] * fVar2;
      fVar5 = param_1[(long)(local_30 + local_34) + 8] * fVar5 -
              param_1[(long)(local_34 - local_30) + 0x10] * fVar2;
      local_2c = local_2c + 2;
      param_1[local_30 + local_34] = fVar3 + fVar4;
      param_1[(long)(local_30 + local_34) + 8] = fVar3 - fVar4;
      param_1[(long)(local_34 - local_30) + 8] = fVar1 + fVar5;
      param_1[(long)(local_34 - local_30) + 0x10] = fVar1 - fVar5;
    }
  }
  local_2c = 1;
  fVar5 = *param_1;
  *param_1 = fVar5 + param_1[0x10];
  param_1[0x10] = fVar5 - param_1[0x10];
  fVar5 = param_1[8];
  param_1[8] = fVar5 + param_1[0x18];
  param_1[0x18] = fVar5 - param_1[0x18];
  for (local_30 = 1; local_30 < 8; local_30 = local_30 + 1) {
    fVar5 = *(float *)(param_2 + (long)local_2c * 4);
    fVar2 = *(float *)(param_2 + ((long)local_2c + 8) * 4);
    fVar3 = param_1[local_30];
    fVar1 = param_1[(long)-local_30 + 0x10];
    fVar4 = param_1[(long)-local_30 + 0x20] * fVar5 + param_1[(long)local_30 + 0x10] * fVar2;
    fVar5 = param_1[(long)local_30 + 0x10] * fVar5 - param_1[(long)-local_30 + 0x20] * fVar2;
    local_2c = local_2c + 1;
    param_1[local_30] = fVar3 + fVar4;
    param_1[(long)local_30 + 0x10] = fVar3 - fVar4;
    param_1[(long)-local_30 + 0x10] = fVar1 + fVar5;
    param_1[(long)-local_30 + 0x20] = fVar1 - fVar5;
  }
}
