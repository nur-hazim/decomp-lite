#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void str_to_table(long param_1,long param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  
  for (lVar2 = 0; (lVar2 != param_3 && (*(char *)(param_2 + lVar2) != '\0')); lVar2 = lVar2 + 1) {
    piVar1 = (int *)(param_1 + (long)(*(char *)(param_2 + lVar2) + -0x61) * 4);
    *piVar1 = *piVar1 + 1;
  }
  return;
}
