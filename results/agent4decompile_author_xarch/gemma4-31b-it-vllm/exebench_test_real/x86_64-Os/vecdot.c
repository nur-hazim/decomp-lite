#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void vecdot(double *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  double dVar2;
  
  dVar2 = 0.0;
  for (lVar1 = 0; *param_1 = dVar2, lVar1 != param_4; lVar1 = lVar1 + 1) {
    dVar2 = dVar2 + *(double *)(param_2 + lVar1 * 8) * *(double *)(param_3 + lVar1 * 8);
  }
  return;
}
