#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float DAT_00102000 = 0.70710678118f;
float DAT_00102004 = 0.70710678118f;
float DAT_00102008 = 1.0f;

void dctsub4(int param_1, long param_2)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = DAT_00102004;
  fVar3 = DAT_00102000;
  if (param_1 >> 1 == 2) {
    fVar2 = *(float *)(param_2 + 4);
    *(float *)(param_2 + 4) = fVar2 * DAT_00102000 + *(float *)(param_2 + 0xc) * DAT_00102004;
    *(float *)(param_2 + 0xc) = fVar2 * fVar4 - *(float *)(param_2 + 0xc) * fVar3;
  }
  pfVar1 = (float *)(param_2 + (long)(param_1 >> 1) * 4);
  *pfVar1 = DAT_00102008 * *pfVar1;
  return;
}
