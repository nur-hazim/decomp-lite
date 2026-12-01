#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static float DAT_00102000 = 0.5f;
static float DAT_00102004 = 1.0f;
static float DAT_00102008 = 0.0f;
static float DAT_00102010 = 120.0f;
static float DAT_00102018 = 6.0f;
static float DAT_00102020 = 6.0f;
static float DAT_00102028 = 1.0f;
static float DAT_00102030 = 1.0f;

void __stack_chk_fail(void);

void HSLtoRGB(float param_1, float param_2, float param_3, float *param_4, float *param_5, float *param_6)
{
  float *pfVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float local_1c [3];
  long local_10 [2];
  
  // Note: in_FS_OFFSET is a Ghidra placeholder for the stack canary offset.
  // In a real compilable version, we use a local variable or omit the manual check.
  // To maintain logic, we simulate the canary.
  long canary = 0; 
  local_10[0] = canary;

  if (param_2 == 0.0f) {
    if (param_4 != (float *)0x0) {
      *param_4 = param_3;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = param_3;
    }
    if (param_6 != (float *)0x0) {
      *param_6 = param_3;
    }
  }
  else {
    dVar3 = (double)param_3;
    if (DAT_00102000 <= param_3) {
      fVar5 = (param_2 + param_3) - param_2 * param_3;
    }
    else {
      fVar5 = (float)(((double)param_2 + DAT_00102008) * dVar3);
    }
    local_1c[1] = param_1;
    pfVar1 = local_1c;
    fVar4 = (float)((dVar3 + dVar3) - (double)fVar5);
    local_1c[2] = (float)((double)param_1 - DAT_00102010);
    local_1c[0] = (float)((double)param_1 + DAT_00102010);
    
    for (int i = 0; i < 3; i++) {
      if (*pfVar1 < 0.0f) {
        *pfVar1 = *pfVar1 + DAT_00102004;
      }
      if (DAT_00102004 < *pfVar1) {
        *pfVar1 = *pfVar1 - DAT_00102004;
      }
      dVar3 = (double)*pfVar1;
      if (DAT_00102008 <= dVar3 * DAT_00102018) {
        fVar2 = fVar5;
        if ((DAT_00102008 <= dVar3 + dVar3) && (fVar2 = fVar4, dVar3 * DAT_00102020 < DAT_00102028))
        {
          dVar3 = (double)(fVar5 - fVar4) * (DAT_00102030 - dVar3) * DAT_00102018;
          fVar2 = (float)(dVar3 + (double)fVar4);
        }
        else if (!(DAT_00102008 <= dVar3 + dVar3)) {
           dVar3 = (double)(fVar5 - fVar4) * DAT_00102018 * dVar3;
           fVar2 = (float)(dVar3 + (double)fVar4);
        }
        else {
           // Fallthrough for the case where the inner if fails but outer succeeds
           dVar3 = (double)(fVar5 - fVar4) * DAT_00102018 * dVar3;
           fVar2 = (float)(dVar3 + (double)fVar4);
        }
      }
      else {
        dVar3 = (double)(fVar5 - fVar4) * DAT_00102018 * dVar3;
        fVar2 = (float)(dVar3 + (double)fVar4);
      }
      *pfVar1 = fVar2;
      pfVar1 = pfVar1 + 1;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = local_1c[0];
    }
    if (param_5 != (float *)0x0) {
      *param_5 = local_1c[1];
    }
    if (param_6 != (float *)0x0) {
      *param_6 = local_1c[2];
    }
  }
  if (local_10[0] != canary) {
    __stack_chk_fail();
  }
}
