#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float DAT_00102000;
float DAT_00102004;
float DAT_00102008;

void dstsub4(int param_1, long param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = DAT_00102000;
  param_1 = param_1 >> 1;
  if (param_1 == 2) {
    fVar3 = DAT_00102004 * DAT_00102000;
    fVar4 = DAT_00102008 * DAT_00102000;
    fVar1 = *(float *)(param_2 + 0xc);
    *(float *)(param_2 + 0xc) = *(float *)(param_2 + 4) * fVar4 + *(float *)(param_2 + 0xc) * fVar3;
    *(float *)(param_2 + 4) = fVar1 * fVar4 - *(float *)(param_2 + 4) * fVar3;
  }
  *(float *)(param_2 + (long)param_1 * 4) = *(float *)(param_2 + (long)param_1 * 4) * fVar2;
  return;
}
