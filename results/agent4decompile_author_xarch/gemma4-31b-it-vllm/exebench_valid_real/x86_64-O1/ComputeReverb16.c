#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void ComputeReverb16(short *param_1,short *param_2,long param_3,long param_4)

{
  long lVar1;
  short *psVar2;
  short *psVar3;
  
  if (0 < param_3) {
    psVar2 = param_1;
    do {
      psVar3 = psVar2 + 1;
      lVar1 = (long)*param_2 + (*psVar2 * param_4) / 100;
      if (lVar1 < -0x7fff) {
        lVar1 = -0x7fff;
      }
      if (0x7fff < lVar1) {
        lVar1 = 0x7fff;
      }
      *param_2 = (short)lVar1;
      param_2 = param_2 + 1;
      psVar2 = psVar3;
    } while (param_1 + param_3 != psVar3);
  }
  return;
}
