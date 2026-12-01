#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void find_min(long param_1,int param_2,int *param_3)

{
  long lVar1;
  
  if (*param_3 <= param_2) {
    lVar1 = (long)*param_3;
    do {
      if (*(int *)(param_1 + lVar1 * 4) != 0) {
        *param_3 = (int)lVar1;
        return;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 <= param_2);
  }
  return;
}
