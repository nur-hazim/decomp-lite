#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void test_mean1(double *param_1,long param_2,int param_3)

{
  long lVar1;
  double dVar2;
  double dVar3;
  
  if (param_3 < 1) {
    dVar2 = 0.0;
    dVar3 = 0.0;
  }
  else {
    lVar1 = 0;
    dVar2 = 0.0;
    dVar3 = 0.0;
    do {
      dVar3 = dVar3 + *(double *)(param_2 + lVar1 * 8);
      dVar2 = dVar2 + *(double *)(param_2 + 8 + lVar1 * 8);
      lVar1 = lVar1 + 2;
    } while ((int)lVar1 < param_3 * 2);
  }
  *param_1 = dVar3 / (double)param_3;
  param_1[1] = dVar2 / (double)param_3;
  return;
}
