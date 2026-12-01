#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;

uint64_t mmeq(long param_1, long param_2, long param_3, long param_4)
{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if ((ulong)(param_3 * param_4) <= (ulong)(long)local_c) {
      return 1;
    }
    if (*(float *)(param_1 + (long)local_c * 4) != *(float *)(param_2 + (long)local_c * 4)) break;
    local_c = local_c + 1;
  }
  return 0;
}
