#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void INDMAXVAL(long param_1,uint param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = (ulong)param_2;
  if ((int)(param_2 + 1) <= param_3) {
    uVar4 = (ulong)(int)(param_2 + 1);
    do {
      fVar2 = *(float *)(param_1 + uVar4 * 4);
      pfVar1 = (float *)(param_1 + (long)(int)uVar3 * 4);
      if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
        uVar3 = uVar4 & 0xffffffff;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 <= param_3);
  }
  return;
}
