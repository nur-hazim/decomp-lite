#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t mmeq(long param_1, long param_2, long param_3, long param_4)
{
  long lVar1;
  
  if (param_3 * param_4 != 0) {
    lVar1 = 0;
    do {
      if (*(float *)(param_1 + lVar1 * 4) != *(float *)(param_2 + lVar1 * 4)) {
        return 0;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 != param_3 * param_4);
  }
  return 1;
}
