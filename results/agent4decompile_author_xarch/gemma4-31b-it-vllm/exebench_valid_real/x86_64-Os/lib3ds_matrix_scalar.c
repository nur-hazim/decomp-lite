#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void lib3ds_matrix_scalar(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_2 + 0x40;
  do {
    lVar2 = 0;
    do {
      *(float *)(param_2 + lVar2 * 4) = *(float *)(param_2 + lVar2 * 4) * param_1;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 4);
    param_2 = param_2 + 0x10;
  } while (param_2 != lVar1);
  return;
}
