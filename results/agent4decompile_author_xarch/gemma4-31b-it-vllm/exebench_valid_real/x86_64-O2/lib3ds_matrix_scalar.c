#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void lib3ds_matrix_scalar(float param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = param_2;
  do {
    pfVar2 = pfVar1 + 4;
    *pfVar1 = *pfVar1 * param_1;
    pfVar1[1] = pfVar1[1] * param_1;
    pfVar1[2] = pfVar1[2] * param_1;
    pfVar1[3] = pfVar1[3] * param_1;
    pfVar1 = pfVar2;
  } while (param_2 + 0x10 != pfVar2);
  return;
}
