#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void ComputeReverb16(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  
  for (lVar2 = 0; param_3 != lVar2 && -1 < param_3 - lVar2; lVar2 = lVar2 + 1) {
    lVar1 = (*(short *)(param_1 + lVar2 * 2) * param_4) / 100 +
            (long)*(short *)(param_2 + lVar2 * 2);
    if (lVar1 < -0x7fff) {
      lVar1 = -0x7fff;
    }
    if (0x7fff < lVar1) {
      lVar1 = 0x7fff;
    }
    *(short *)(param_2 + lVar2 * 2) = (short)lVar1;
  }
  return;
}
