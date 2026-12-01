#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(long param_1,ulong param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double local_60;
  double local_58;
  double local_50;
  ulong local_48;
  ulong local_40;
  
  local_60 = 0.0;
  local_58 = 0.0;
  local_50 = DAT_00102000;
  for (local_48 = 0; local_40 = local_48, local_48 < param_2; local_48 = local_48 + 1) {
    while (local_40 = local_40 + 1, local_40 < param_2) {
      dVar1 = *(double *)(param_1 + local_48 * 8);
      dVar2 = *(double *)(param_1 + local_40 * 8);
      dVar3 = (double)((ulong)(dVar1 - dVar2) & DAT_00102010);
      if (((local_50 < 0.0) || (dVar3 < local_50)) &&
         (local_60 = dVar2, local_58 = dVar1, local_50 = dVar3, dVar1 < dVar2)) {
        local_60 = dVar1;
        local_58 = dVar2;
      }
    }
  }
  auVar4._8_8_ = local_58;
  auVar4._0_8_ = local_60;
  return auVar4;
}
