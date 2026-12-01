#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

int64_t clipminlong(long param_1, long param_2, long param_3)
{
  long lVar1;
  long *ptr = (long *)param_1;
  
  for (lVar1 = 0; lVar1 < param_3; lVar1 = lVar1 + 1) {
    if (ptr[lVar1] < param_2) {
      ptr[lVar1] = param_2;
    }
  }
  return 0;
}
