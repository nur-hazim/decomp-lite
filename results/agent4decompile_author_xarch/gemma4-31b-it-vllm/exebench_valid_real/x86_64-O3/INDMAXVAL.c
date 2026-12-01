#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int INDMAXVAL(long param_1,int param_2,int param_3)

{
  float fVar1;
  long lVar2;
  float fVar3;
  
  if (param_2 + 1 <= param_3) {
    lVar2 = (long)(param_2 + 1);
    fVar3 = *(float *)(param_1 + (long)param_2 * 4);
    do {
      fVar1 = *(float *)(param_1 + lVar2 * 4);
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
        param_2 = (int)lVar2;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 <= param_3);
  }
  return param_2;
}
