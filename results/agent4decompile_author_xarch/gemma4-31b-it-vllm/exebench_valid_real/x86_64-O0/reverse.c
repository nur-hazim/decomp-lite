#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void reverse(long param_1)
{
  char uVar1;
  int local_14;
  int local_10;
  char *str = (char *)param_1;
  
  for (local_10 = 0; str[local_10] != '\0'; local_10 = local_10 + 1) {
  }
  for (local_14 = 0; local_10 = local_10 - 1, local_14 < local_10; local_14 = local_14 + 1) {
    uVar1 = str[local_14];
    str[local_14] = str[local_10];
    str[local_10] = uVar1;
  }
  return;
}
