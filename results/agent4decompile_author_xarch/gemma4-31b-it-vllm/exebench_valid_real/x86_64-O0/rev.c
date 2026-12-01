#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void rev(long param_1)
{
  unsigned char uVar1;
  int local_10;
  int local_c;
  
  for (local_10 = 0; *(char *)(param_1 + local_10) != '\0'; local_10 = local_10 + 1) {
  }
  for (local_c = 0; local_c < local_10 / 2; local_c = local_c + 1) {
    uVar1 = *(unsigned char *)(param_1 + local_c);
    *(unsigned char *)(param_1 + local_c) = *(unsigned char *)(param_1 + (long)(local_10 - local_c) - 1);
    *(unsigned char *)(param_1 + (long)(local_10 - local_c) - 1) = uVar1;
  }
  return;
}
