#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void INDMAXVAL(long param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  long lVar3;
  
  if (param_2 + 1 <= param_3) {
    lVar3 = (long)(param_2 + 1);
    do {
      fVar2 = *(float *)(param_1 + lVar3 * 4);
      pfVar1 = (float *)(param_1 + (long)param_2 * 4);
      if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
        param_2 = (int)lVar3;
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 <= param_3);
  }
  return;
}
