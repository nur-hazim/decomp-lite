#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void strrev(char *param_1)
{
  char uVar1;
  int local_10;
  int local_c;
  
  for (local_10 = 0; param_1[local_10] != '\0'; local_10 = local_10 + 1) {
  }
  for (local_c = 0; local_10 = local_10 - 1, local_c < local_10; local_c = local_c + 1) {
    uVar1 = param_1[local_10];
    param_1[local_10] = param_1[local_c];
    param_1[local_c] = uVar1;
  }
  return;
}
