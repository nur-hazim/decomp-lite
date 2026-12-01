#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void goertzel_filter_v1(long param_1, short param_2, short param_3)
{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 4);
  *(short *)(param_1 + 4) = *(short *)(param_1 + 2);
  *(short *)(param_1 + 2) =
       (param_2 >> 7) + ((short)((long)param_3 * (long)*(short *)(param_1 + 2) >> 0xe) - sVar1);
  return;
}
