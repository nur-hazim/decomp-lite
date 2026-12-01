#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

long string_copy(long param_1, long param_2)
{
  int local_c;
  
  for (local_c = 0; *(char *)(param_2 + local_c) != '\0'; local_c = local_c + 1) {
    *(char *)(param_1 + local_c) = *(char *)(param_2 + local_c);
  }
  *(char *)(param_1 + local_c) = 0;
  return param_1;
}
