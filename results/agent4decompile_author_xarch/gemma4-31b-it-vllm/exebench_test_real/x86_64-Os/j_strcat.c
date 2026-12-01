#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void j_strcat(long param_1, long param_2)
{
  long lVar1;
  
  lVar1 = 0;
  if (param_2 != 0) {
    for (; *(char *)(param_2 + lVar1) != '\0'; lVar1 = lVar1 + 1) {
      *(char *)(param_1 + lVar1) = *(char *)(param_2 + lVar1);
    }
    *(char *)(param_1 + lVar1) = 0;
  }
  return;
}
