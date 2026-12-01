#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void __stack_chk_fail(void);

static const double DAT_00102000 = 0.5;
static const double DAT_00102008 = 1.0;
static const double DAT_00102010 = 360.0;
static const double DAT_00102018 = 360.0;
static const double DAT_00102020 = 6.0;
static const double DAT_00102028 = 6.0;
static const double DAT_00102030 = 1.0;
static const double DAT_00102038 = 2.0;

void HSLtoRGB(float param_1, float param_2, float param_3, float *param_4, float *param_5, float *param_6)
{
  float fVar1;
  float local_28;
  int local_24;
  float local_1c[3];
  long in_FS_OFFSET = 0; 
  long local_10;

  local_10 = *(long *)(in_FS_OFFSET + 0x28);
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
    if (DAT_00102000 <= (double)param_3) {
      local_28 = (param_3 + param_2) - param_3 * param_2;
    }
    else {
      local_28 = (float)((DAT_00102008 + (double)param_2) * (double)param_3);
    }
    fVar1 = (param_3 + param_3) - local_28;
    local_1c[0] = (float)(DAT_00102010 + (double)param_1);
    local_1c[1] = param_1;
    local_1c[2] = (float)((double)param_1 - DAT_00102010);
    for (local_24 = 0; local_24 < 3; local_24 = local_24 + 1) {
      if (local_1c[local_24] < 0.0f) {
        local_1c[local_24] = (float)DAT_00102018 + local_1c[local_24];
      }
      if (DAT_00102018 < (double)local_1c[local_24]) {
        local_1c[local_24] = local_1c[local_24] - (float)DAT_00102018;
      }
      if (DAT_00102008 <= (double)local_1c[local_24] * DAT_00102020) {
        if (DAT_00102008 <= (double)local_1c[local_24] + (double)local_1c[local_24]) {
          if (DAT_00102030 <= (double)local_1c[local_24] * DAT_00102028) {
            local_1c[local_24] = fVar1;
          }
          else {
            local_1c[local_24] = (float)(DAT_00102020 * (double)(local_28 - fVar1) * (DAT_00102038 - (double)local_1c[local_24]) + (double)fVar1);
          }
        }
        else {
          local_1c[local_24] = local_28;
        }
      }
      else {
        local_1c[local_24] = (float)((double)local_1c[local_24] * (double)(local_28 - fVar1) * DAT_00102020 + (double)fVar1);
      }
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
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
}
