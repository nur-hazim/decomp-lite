#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void vecdot(double *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  
  *param_1 = 0.0;
  if (param_4 != 0) {
    lVar1 = 0;
    do {
      *param_1 = *(double *)(param_2 + lVar1) * *(double *)(param_3 + lVar1) + *param_1;
      lVar1 = lVar1 + 8;
    } while (param_4 * 8 != lVar1);
  }
  return;
}
