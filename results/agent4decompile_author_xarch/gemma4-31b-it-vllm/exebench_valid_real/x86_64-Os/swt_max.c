#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void swt_max(double *param_1,int param_2,double *param_3)

{
  double dVar1;
  long lVar2;
  
  *param_3 = *param_1;
  for (lVar2 = 1; (int)lVar2 < param_2; lVar2 = lVar2 + 1) {
    dVar1 = param_1[lVar2];
    if (*param_3 <= dVar1 && dVar1 != *param_3) {
      *param_3 = dVar1;
    }
  }
  return;
}
