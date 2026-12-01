#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mystpncpy(long param_1, long param_2, int param_3)
{
  long lVar1;
  
  for (lVar1 = 0; ((int)lVar1 < param_3 && (*(char *)(param_2 + lVar1) != '\0')); lVar1 = lVar1 + 1)
  {
    *(char *)(param_1 + lVar1) = *(char *)(param_2 + lVar1);
  }
  *(char *)(lVar1 + param_1) = 0;
  return;
}
