#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void gemm(long param_1,long param_2,long param_3)

{
  long lVar1;
  double dVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  
  lVar3 = 0;
  do {
    lVar4 = 0;
    do {
      pdVar6 = (double *)(param_2 + lVar4 * 8);
      lVar5 = 0;
      dVar7 = 0.0;
      do {
        lVar1 = lVar5 * 8;
        dVar2 = *pdVar6;
        lVar5 = lVar5 + 1;
        pdVar6 = pdVar6 + 0x40;
        dVar7 = dVar7 + *(double *)(param_1 + lVar3 + lVar1) * dVar2;
      } while (lVar5 != 0x40);
      *(double *)(param_3 + lVar3 + lVar4 * 8) = dVar7;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x40);
    lVar3 = lVar3 + 0x200;
  } while (lVar3 != 0x8000);
  return;
}
