#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static const float DAT_00102000 = 6.0f;
static const float DAT_00102008 = 1.0f;

void rmHSVtoRGB(float param_1, float param_2, float param_3, float *param_4, float *param_5,
                 float *param_6)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_2c = 0.0f;
  local_28 = 0.0f;
  local_24 = 0.0f;
  if (param_3 == 0.0f) {
    local_2c = 0.0f;
    local_28 = 0.0f;
    local_24 = 0.0f;
    fVar1 = local_2c;
    fVar2 = local_28;
    fVar3 = local_24;
  }
  else {
    fVar1 = param_3;
    fVar2 = param_3;
    fVar3 = param_3;
    if (param_2 != 0.0f) {
      local_20 = DAT_00102000 * param_1;
      if (DAT_00102000 <= local_20) {
        local_20 = 0.0f;
      }
      iVar4 = (int)local_20;
      fVar5 = (float)((DAT_00102008 - (double)param_2) * (double)param_3);
      fVar6 = (float)((DAT_00102008 - (double)(param_2 * (local_20 - (float)iVar4))) *
                     (double)param_3);
      fVar7 = (float)((DAT_00102008 -
                      (double)param_2 * (DAT_00102008 - (double)(local_20 - (float)iVar4))) *
                     (double)param_3);
      fVar1 = param_3;
      fVar2 = fVar7;
      fVar3 = fVar5;
      if (iVar4 == 0) {
        fVar1 = param_3;
        fVar2 = fVar7;
        fVar3 = fVar5;
      } else if (iVar4 == 1) {
        fVar1 = fVar6;
        fVar2 = param_3;
        fVar3 = fVar5;
      } else if (iVar4 == 2) {
        fVar1 = fVar5;
        fVar2 = param_3;
        fVar3 = fVar7;
      } else if (iVar4 == 3) {
        fVar1 = fVar5;
        fVar2 = fVar6;
        fVar3 = param_3;
      } else if (iVar4 == 4) {
        fVar1 = fVar7;
        fVar2 = fVar5;
        fVar3 = param_3;
      } else if (iVar4 == 5) {
        fVar1 = fVar7;
        fVar2 = fVar6;
        fVar3 = param_3;
      } else {
        fVar1 = local_2c;
        fVar2 = local_28;
        fVar3 = local_24;
      }
    }
  }
  local_24 = fVar3;
  local_28 = fVar2;
  local_2c = fVar1;
  *param_4 = local_2c;
  *param_5 = local_28;
  *param_6 = local_24;
}
