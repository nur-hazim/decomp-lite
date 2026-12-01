#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mm_us(float *param_1,long param_2,long param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  
  iVar5 = 0;
  do {
    pfVar3 = (float *)(param_2 + 0x40);
    lVar4 = 0;
    do {
      pfVar1 = pfVar3 + -0x10;
      fVar6 = 0.0;
      pfVar2 = param_1;
      do {
        fVar6 = fVar6 + *pfVar2 * *pfVar1;
        pfVar2 = pfVar2 + 1;
        pfVar1 = pfVar1 + 4;
      } while (pfVar1 != pfVar3);
      *(float *)(param_3 + lVar4 * 4) = fVar6;
      lVar4 = lVar4 + 1;
      pfVar3 = pfVar3 + 1;
    } while (lVar4 != 4);
    iVar5 = iVar5 + 4;
    param_3 = param_3 + 0x10;
    param_1 = param_1 + 4;
  } while (iVar5 != 0x10);
  return;
}
