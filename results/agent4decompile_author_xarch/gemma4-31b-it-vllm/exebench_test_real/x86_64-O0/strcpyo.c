#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

long strcpyo(long param_1, long param_2)
{
  uint64_t local_10;
  
  for (local_10 = 0; *(char *)(local_10 + param_2) != '\0'; local_10 = local_10 + 1) {
    *(char *)(local_10 + param_1) = *(char *)(local_10 + param_2);
  }
  *(char *)(local_10 + param_1) = 0;
  return param_1;
}
