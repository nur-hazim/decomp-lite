#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void lib3ds_matrix_scalar(float param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(param_2 + 0x10);
  do {
    pfVar1 = pfVar2 + -4;
    do {
      *pfVar1 = param_1 * *pfVar1;
      pfVar1 = pfVar1 + 1;
    } while (pfVar1 != pfVar2);
    pfVar2 = pfVar2 + 4;
  } while (pfVar2 != (float *)(param_2 + 0x50));
  return;
}
