#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long my_revstr(long param_1)
{
  char uVar1;
  int local_10;
  int local_c;
  
  for (local_c = 0; *(char *)(param_1 + local_c) != '\0'; local_c = local_c + 1) {
  }
  for (local_10 = 0; local_10 < local_c / 2; local_10 = local_10 + 1) {
    uVar1 = *(char *)(param_1 + local_10);
    *(char *)(param_1 + local_10) = *(char *)(param_1 + (long)(local_c - local_10) - 1);
    *(char *)(param_1 + (long)(local_c - local_10) - 1) = uVar1;
  }
  return param_1;
}
