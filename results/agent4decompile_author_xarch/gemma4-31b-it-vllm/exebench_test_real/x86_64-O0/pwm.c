#include <string.h>
#include <stdlib.h>
#include <stdio.h>

extern void __stack_chk_fail(void);

void pwm(double param_1, double param_2, long param_3, int param_4, double *param_5, int param_6)
{
  long lVar1;
  long in_FS_OFFSET = 0; 
  double dVar2;
  int local_34;
  double local_28;
  double local_20;
  double local_18;
  double DAT_00102000 = 1.0;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  local_18 = 0.0;
  local_20 = 0.0;
  local_28 = 0.0;
  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    for (local_34 = 1; local_34 <= param_4; local_34 = local_34 + 1) {
      local_28 = *(double *)(param_3 + (long)local_34 * 8 + -8) + local_28;
      if (param_6 == 0) {
        local_20 = (double)(param_4 - local_34) * *(double *)(param_3 + (long)local_34 * 8 + -8) +
                   local_20;
        local_18 = (double)((param_4 - local_34) + -1) *
                   *(double *)(param_3 + (long)local_34 * 8 + -8) * (double)(param_4 - local_34) +
                   local_18;
      }
      if (param_6 == 1) {
        local_20 = (double)(local_34 + -1) * *(double *)(param_3 + (long)local_34 * 8 + -8) +
                   local_20;
        local_18 = (double)(local_34 + -2) *
                   *(double *)(param_3 + (long)local_34 * 8 + -8) * (double)(local_34 + -1) +
                   local_18;
      }
    }
  }
  else {
    for (local_34 = 1; local_34 <= param_4; local_34 = local_34 + 1) {
      local_28 = *(double *)(param_3 + (long)local_34 * 8 + -8) + local_28;
      dVar2 = ((double)local_34 + param_1) / ((double)param_4 + param_2);
      if (param_6 == 0) {
        local_20 = (DAT_00102000 - dVar2) * *(double *)(param_3 + (long)local_34 * 8 + -8) +
                   local_20;
        local_18 = (DAT_00102000 - dVar2) *
                   *(double *)(param_3 + (long)local_34 * 8 + -8) * (DAT_00102000 - dVar2) +
                   local_18;
      }
      if (param_6 == 1) {
        local_20 = *(double *)(param_3 + (long)local_34 * 8 + -8) * dVar2 + local_20;
        local_18 = *(double *)(param_3 + (long)local_34 * 8 + -8) * dVar2 * dVar2 + local_18;
      }
    }
  }
  *param_5 = local_28 / (double)param_4;
  param_5[1] = (local_20 / (double)param_4) / (double)(param_4 + -1);
  param_5[2] = (local_18 / (double)param_4) / (double)((param_4 + -2) * (param_4 + -1));
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
}
