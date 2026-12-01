#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long ft_strrev(long param_1)
{
  char uVar1;
  int local_10;
  int local_c;
  
  local_c = 0;
  for (local_10 = 0; *(char *)(param_1 + local_10) != '\0'; local_10 = local_10 + 1) {
  }
  
  local_10 = local_10 - 1;
  while (local_c < local_10) {
    uVar1 = *(char *)(param_1 + local_10);
    *(char *)(param_1 + local_10) = *(char *)(param_1 + local_c);
    *(char *)(param_1 + local_c) = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 - 1;
  }
  return param_1;
}
