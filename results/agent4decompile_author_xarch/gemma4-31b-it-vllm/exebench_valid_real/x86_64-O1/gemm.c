#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void gemm(long param_1,long param_2,long param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  
  lVar5 = 0;
  do {
    pdVar2 = (double *)(param_2 + 0x8000);
    lVar4 = 0;
    do {
      pdVar1 = pdVar2 + -0x1000;
      dVar6 = 0.0;
      pdVar3 = (double *)(param_1 + lVar5 * 0x200);
      do {
        dVar6 = dVar6 + *pdVar3 * *pdVar1;
        pdVar3 = pdVar3 + 1;
        pdVar1 = pdVar1 + 0x40;
      } while (pdVar1 != pdVar2);
      *(double *)(lVar5 * 0x200 + param_3 + lVar4 * 8) = dVar6;
      lVar4 = lVar4 + 1;
      pdVar2 = pdVar2 + 1;
    } while (lVar4 != 0x40);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x40);
  return;
}
