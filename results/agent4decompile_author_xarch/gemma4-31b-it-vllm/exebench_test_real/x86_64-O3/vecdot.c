#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void vecdot(double *param_1,long param_2,long param_3,long param_4)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  
  *param_1 = 0.0;
  lVar3 = param_4 * 8;
  lVar4 = 0;
  dVar5 = 0.0;
  while (param_4 != 0) {
    pdVar1 = (double *)(param_2 + lVar4);
    pdVar2 = (double *)(param_3 + lVar4);
    lVar4 = lVar4 + 8;
    dVar5 = dVar5 + *pdVar1 * *pdVar2;
    *param_1 = dVar5;
    param_4 = lVar3 - lVar4;
  }
  return;
}
