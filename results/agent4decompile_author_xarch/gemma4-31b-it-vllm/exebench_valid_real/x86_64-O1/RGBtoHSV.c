#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static const float _DAT_00102000 = 0.0f;
static const float _DAT_00102004 = 2.0f;
static const float _DAT_00102008 = 4.0f;
static const float _DAT_0010200c = 60.0f;
static const float _DAT_00102010 = 360.0f;

void RGBtoHSV(float param_1, float param_2, float param_3, float *param_4, float *param_5, float *param_6)
{
  float fVar1;
  float fVar2;
  
  fVar2 = param_1;
  fVar1 = param_3;
  if (param_2 < param_3) {
    if (param_2 <= param_1) {
      fVar2 = param_2;
    }
LAB_0010111a:
    if (param_1 <= fVar1) goto LAB_001011c0;
    *param_6 = param_1;
    if (param_1 != 0.0f) {
      fVar2 = param_1 - fVar2;
      *param_5 = fVar2 / param_1;
      goto LAB_00101144;
    }
  }
  else {
    if (param_3 <= param_1) {
      fVar2 = param_3;
      if (param_3 < param_2) goto LAB_00101117;
      goto LAB_0010111a;
    }
    if (param_3 < param_2) {
LAB_00101117:
      fVar1 = param_2;
      goto LAB_0010111a;
    }
LAB_001011c0:
    *param_6 = fVar1;
    if (fVar1 != 0.0f) {
      fVar2 = fVar1 - fVar2;
      *param_5 = fVar2 / fVar1;
      if (param_1 == fVar1) {
LAB_00101144:
        fVar2 = (param_2 - param_3) / fVar2;
      }
      else if (param_2 == fVar1) {
        fVar2 = (param_3 - param_1) / fVar2 + _DAT_00102004;
      }
      else {
        fVar2 = (param_1 - param_2) / fVar2 + _DAT_00102008;
      }
      fVar2 = fVar2 * _DAT_0010200c;
      if (fVar2 < 0.0f) {
        fVar2 = fVar2 + _DAT_00102010;
      }
      goto LAB_0010115d;
    }
  }
  *param_5 = 0.0f;
  fVar2 = _DAT_00102000;
LAB_0010115d:
  *param_4 = fVar2;
  return;
}
