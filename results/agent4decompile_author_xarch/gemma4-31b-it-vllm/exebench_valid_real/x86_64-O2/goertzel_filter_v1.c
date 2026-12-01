#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void goertzel_filter_v1(long param_1,short param_2,short param_3)

{
  *(uint *)(param_1 + 2) =
       (int)*(short *)(param_1 + 2) << 0x10 |
       (uint)(ushort)((param_2 >> 7) - *(short *)(param_1 + 4)) +
       (int)((long)*(short *)(param_1 + 2) * (long)param_3 >> 0xe) & 0xffff;
  return;
}
