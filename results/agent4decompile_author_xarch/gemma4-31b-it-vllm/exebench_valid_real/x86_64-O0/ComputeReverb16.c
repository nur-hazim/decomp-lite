#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void ComputeReverb16(short *param_1,short *param_2,long param_3,long param_4)

{
  long local_40;
  short *local_38;
  short *local_30;
  long local_20;
  
  local_40 = param_3;
  local_38 = param_2;
  local_30 = param_1;
  while (0 < local_40) {
    local_20 = (long)*local_38 + (*local_30 * param_4) / 100;
    if (local_20 < 0x8000) {
      if (local_20 < -0x7fff) {
        local_20 = -0x7fff;
      }
    }
    else {
      local_20 = 0x7fff;
    }
    *local_38 = (short)local_20;
    local_40 = local_40 + -1;
    local_38 = local_38 + 1;
    local_30 = local_30 + 1;
  }
  return;
}
