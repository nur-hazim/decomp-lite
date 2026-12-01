#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t clipmaxdouble(double param_1, long param_2, long param_3)
{
  uint64_t local_10;
  
  for (local_10 = 0; local_10 < (uint64_t)param_3; local_10 = local_10 + 1) {
    if (param_1 < *(double *)(param_2 + (long)(local_10 * 8))) {
      *(double *)(param_2 + (long)(local_10 * 8)) = param_1;
    }
  }
  return 0;
}
