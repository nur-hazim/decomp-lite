#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long clipminlong(long param_1, long param_2, long param_3)
{
  long local_10;
  long *ptr = (long *)param_1;
  
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    if (ptr[local_10] < param_2) {
      ptr[local_10] = param_2;
    }
  }
  return 0;
}
