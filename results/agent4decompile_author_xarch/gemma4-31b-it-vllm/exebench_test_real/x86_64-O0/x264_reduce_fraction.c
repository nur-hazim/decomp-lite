#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void x264_reduce_fraction(int *param_1, int *param_2)
{
  int iVar1;
  int local_14;
  int local_10;
  
  local_14 = *param_2;
  if ((*param_1 != 0) && (local_14 != 0)) {
    for (local_10 = *param_1 % local_14; iVar1 = local_14, local_10 != 0;
        local_10 = iVar1 % local_10) {
      local_14 = local_10;
    }
    *param_1 = *param_1 / local_14;
    *param_2 = *param_2 / local_14;
  }
  return;
}
