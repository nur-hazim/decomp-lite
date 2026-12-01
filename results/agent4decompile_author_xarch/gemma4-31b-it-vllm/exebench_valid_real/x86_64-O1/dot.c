#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void dot(long param_1,long param_2,float *param_3)

{
  long lVar1;
  
  *param_3 = 0.0;
  lVar1 = 0;
  do {
    *param_3 = *(float *)(param_1 + lVar1) * *(float *)(param_2 + lVar1) + *param_3;
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0x10);
  return;
}
