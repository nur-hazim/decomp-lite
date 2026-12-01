#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mm_us(float *param_1,long param_2,long param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  
  iVar7 = 0;
  do {
    lVar6 = 0;
    pfVar5 = (float *)(param_2 + 0x40);
    do {
      fVar8 = 0.0;
      pfVar2 = pfVar5 + -0x10;
      pfVar4 = param_1;
      do {
        pfVar3 = pfVar2;
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        fVar8 = fVar8 + fVar1 * *pfVar3;
        pfVar2 = pfVar3 + 4;
      } while (pfVar3 + 4 != pfVar5);
      *(float *)(param_3 + lVar6 * 4) = fVar8;
      lVar6 = lVar6 + 1;
      pfVar5 = pfVar3 + 5;
    } while (lVar6 != 4);
    iVar7 = iVar7 + 4;
    param_3 = param_3 + 0x10;
    param_1 = param_1 + 4;
  } while (iVar7 != 0x10);
  return;
}
