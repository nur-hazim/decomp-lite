#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void gemm(long param_1,long param_2,long param_3)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  double dVar8;
  
  lVar7 = 0;
  do {
    lVar6 = 0;
    pdVar4 = (double *)(param_2 + 0x8000);
    do {
      pdVar3 = pdVar4 + -0x1000;
      dVar8 = 0.0;
      pdVar5 = (double *)(param_1 + lVar7 * 0x200);
      do {
        dVar1 = *pdVar5;
        dVar2 = *pdVar3;
        pdVar3 = pdVar3 + 0x40;
        pdVar5 = pdVar5 + 1;
        dVar8 = dVar8 + dVar1 * dVar2;
      } while (pdVar4 != pdVar3);
      *(double *)(lVar7 * 0x200 + param_3 + lVar6 * 8) = dVar8;
      lVar6 = lVar6 + 1;
      pdVar4 = pdVar4 + 1;
    } while (lVar6 != 0x40);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x40);
  return;
}
