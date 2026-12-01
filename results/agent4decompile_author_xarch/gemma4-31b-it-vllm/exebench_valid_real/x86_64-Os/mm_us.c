#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mm_us(long param_1,long param_2,long param_3)

{
  long lVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  
  lVar3 = 0;
  do {
    lVar4 = 0;
    do {
      pfVar6 = (float *)(param_2 + lVar4 * 4);
      lVar5 = 0;
      fVar7 = 0.0;
      do {
        lVar1 = lVar5 * 4;
        fVar2 = *pfVar6;
        lVar5 = lVar5 + 1;
        pfVar6 = pfVar6 + 4;
        fVar7 = fVar7 + *(float *)(param_1 + lVar3 + lVar1) * fVar2;
      } while (lVar5 != 4);
      *(float *)(param_3 + lVar3 + lVar4 * 4) = fVar7;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 4);
    lVar3 = lVar3 + 0x10;
  } while (lVar3 != 0x40);
  return;
}
