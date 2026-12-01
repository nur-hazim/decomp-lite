#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void cat_str(long param_1, long param_2)
{
  long lVar1;
  
  for (lVar1 = 0; *(char *)(param_2 + lVar1) != '\0'; lVar1 = lVar1 + 1) {
    *(char *)(param_1 + lVar1) = *(char *)(param_2 + lVar1);
  }
  *(char *)(lVar1 + param_1) = 0;
  return;
}
