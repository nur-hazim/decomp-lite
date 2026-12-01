#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void argConvGlpara(long param_1, long param_2)
{
  long lVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  
  lVar4 = 0;
  do {
    pfVar3 = (float *)(param_2 + lVar4 * 4);
    lVar2 = 0;
    do {
      lVar1 = lVar2 * 8;
      lVar2 = lVar2 + 1;
      *pfVar3 = (float)*(double *)(param_1 + lVar1);
      pfVar3 = pfVar3 + 1;
    } while (lVar2 != 4);
    lVar4 = lVar4 + 1;
    param_1 = param_1 + 0x20;
  } while (lVar4 != 3);
  *(uint32_t *)(param_2 + 0x2c) = 0;
  *(uint32_t *)(param_2 + 0x1c) = 0;
  *(uint32_t *)(param_2 + 0xc) = 0;
  *(uint32_t *)(param_2 + 0x3c) = 0x3f800000;
  return;
}
