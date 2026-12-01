#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void lib3ds_vector_max(long param_1,long param_2)

{
  float fVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    fVar1 = *(float *)(param_2 + lVar2);
    if (*(float *)(param_1 + lVar2) <= fVar1 && fVar1 != *(float *)(param_1 + lVar2)) {
      *(float *)(param_1 + lVar2) = fVar1;
    }
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0xc);
  return;
}
