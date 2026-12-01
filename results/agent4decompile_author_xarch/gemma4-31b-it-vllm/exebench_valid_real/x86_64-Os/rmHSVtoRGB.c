#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static const float _DAT_00102018 = 6.0f;
static const double DAT_00102020 = 1.0;

void rmHSVtoRGB(float param_1, float param_2, float param_3, float *param_4, float *param_5,
                 float *param_6)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  
  if (param_3 == 0.0f) {
    fVar3 = 0.0f;
    fVar1 = fVar3;
    fVar2 = fVar3;
  }
  else {
    fVar3 = param_3;
    fVar1 = param_3;
    fVar2 = param_3;
    if (param_2 == 0.0f) {
      goto switchD_001011a8_caseD_1;
    }
    param_1 = param_1 * _DAT_00102018;
    if (_DAT_00102018 <= param_1) {
      param_1 = 0.0f;
    }
    dVar6 = (double)param_3;
    fVar1 = param_1 - (float)(int)param_1;
    fVar4 = (float)((DAT_00102020 - (double)param_2) * dVar6);
    fVar2 = (float)((DAT_00102020 - (double)(param_2 * fVar1)) * dVar6);
    fVar5 = (float)((DAT_00102020 - (DAT_00102020 - (double)fVar1) * (double)param_2) * dVar6);
    fVar1 = fVar4;
    switch((int)param_1) {
    case 0:
      fVar3 = fVar5;
      fVar2 = param_3;
      break;
    case 1:
      break;
    case 2:
      fVar1 = fVar5;
      fVar2 = fVar4;
      break;
    case 3:
      fVar3 = fVar2;
      fVar1 = param_3;
      fVar2 = fVar4;
      break;
    case 4:
      fVar3 = fVar4;
      fVar1 = param_3;
      fVar2 = fVar5;
      break;
    case 5:
      fVar3 = fVar4;
      fVar1 = fVar2;
      fVar2 = param_3;
      break;
    default:
      fVar3 = 0.0f;
      fVar1 = fVar3;
      fVar2 = fVar3;
      break;
    }
  }
switchD_001011a8_caseD_1:
  *param_4 = fVar2;
  *param_5 = fVar3;
  *param_6 = fVar1;
  return;
}
