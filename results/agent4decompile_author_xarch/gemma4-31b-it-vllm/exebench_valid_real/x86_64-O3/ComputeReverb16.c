#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void ComputeReverb16(short *param_1,short *param_2,long param_3,long param_4)

{
  short *psVar1;
  short sVar2;
  long lVar3;
  
  if (0 < param_3) {
    psVar1 = param_1 + param_3;
    do {
      sVar2 = *param_1;
      param_1 = param_1 + 1;
      lVar3 = (long)*param_2 + (sVar2 * param_4) / 100;
      if (lVar3 < -0x7fff) {
        lVar3 = -0x7fff;
      }
      if (0x7fff < lVar3) {
        lVar3 = 0x7fff;
      }
      *param_2 = (short)lVar3;
      param_2 = param_2 + 1;
    } while (param_1 != psVar1);
  }
  return;
}
