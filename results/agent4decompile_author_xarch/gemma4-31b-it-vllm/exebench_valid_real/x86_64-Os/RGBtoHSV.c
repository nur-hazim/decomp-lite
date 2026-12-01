#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static const float DAT_00102000 = 0.0f;
static const float _DAT_00102004 = 120.0f;
static const float _DAT_00102008 = 240.0f;
static const float _DAT_0010200c = 60.0f;
static const float _DAT_00102010 = 360.0f;

void RGBtoHSV(float param_1, float param_2, float param_3, float *param_4, float *param_5, float *param_6)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_3;
  fVar3 = param_1;
  if (param_2 < param_3) {
    fVar3 = param_2;
    if (param_1 < param_2) {
      fVar3 = param_1;
    }
  }
  else {
    if (param_1 < param_3) {
      fVar1 = param_3;
      if (param_2 <= param_3) goto LAB_00101130;
    }
    else {
      fVar3 = param_3;
      if (param_2 <= param_3) goto LAB_00101126;
    }
    fVar2 = param_2;
  }
LAB_00101126:
  fVar1 = param_1;
  if (param_1 <= fVar2) {
    fVar1 = fVar2;
  }
LAB_00101130:
  if (fVar1 == 0.0f) {
    fVar2 = 0.0f;
    fVar3 = DAT_00102000;
  }
  else {
    fVar3 = fVar1 - fVar3;
    fVar2 = fVar3 / fVar1;
    if (fVar1 == param_1) {
      fVar3 = (param_2 - param_3) / fVar3;
    }
    else if (fVar1 == param_2) {
      fVar3 = (param_3 - param_1) / fVar3 + _DAT_00102004;
    }
    else {
      fVar3 = (param_1 - param_2) / fVar3 + _DAT_00102008;
    }
    fVar3 = fVar3 * _DAT_0010200c;
    if (fVar3 < 0.0f) {
      fVar3 = fVar3 + _DAT_00102010;
    }
  }
  *param_6 = fVar1;
  *param_5 = fVar2;
  *param_4 = fVar3;
}
