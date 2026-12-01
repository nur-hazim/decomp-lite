#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int last_slash(long param_1, int *param_2, int *param_3)
{
  int local_14;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  for (local_14 = 0; (*(char *)(param_1 + local_14) != '\0' && (local_14 < 0x100));
      local_14 = local_14 + 1) {
    if (*(char *)(param_1 + local_14) == '/') {
      local_10 = local_10 + 1;
      local_c = local_14;
    }
  }
  *param_2 = local_10;
  *param_3 = local_14;
  return local_c;
}
