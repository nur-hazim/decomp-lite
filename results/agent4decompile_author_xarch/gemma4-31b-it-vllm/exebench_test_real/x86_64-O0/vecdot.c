#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

void vecdot(double *param_1, long param_2, long param_3, ulong param_4)
{
  uint32_t local_c;
  
  *param_1 = 0.0;
  for (local_c = 0; (ulong)(long)local_c < param_4; local_c = local_c + 1) {
    *param_1 = *(double *)(param_3 + (long)local_c * 8) * *(double *)(param_2 + (long)local_c * 8) +
               *param_1;
  }
  return;
}
