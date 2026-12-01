#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

float polyval(float param_1, long param_2)
{
  long lVar1;
  bool bVar2;
  float fVar3;
  
  lVar1 = 7;
  fVar3 = 0.0;
  do {
    fVar3 = fVar3 * param_1 + *(float *)(param_2 + lVar1 * 4);
    bVar2 = lVar1 != 0;
    lVar1 = lVar1 - 1;
  } while (bVar2);
  return fVar3;
}
