#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void dot(long param_1,long param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  
  *param_3 = 0.0;
  lVar3 = 0;
  fVar4 = 0.0;
  do {
    pfVar1 = (float *)(param_1 + lVar3);
    pfVar2 = (float *)(param_2 + lVar3);
    lVar3 = lVar3 + 4;
    fVar4 = fVar4 + *pfVar1 * *pfVar2;
    *param_3 = fVar4;
  } while (lVar3 != 0x10);
  return;
}
