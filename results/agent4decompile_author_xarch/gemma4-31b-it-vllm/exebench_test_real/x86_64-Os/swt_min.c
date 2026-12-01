#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void swt_min(double *param_1,int param_2,double *param_3)

{
  long lVar1;
  
  *param_3 = *param_1;
  for (lVar1 = 1; (int)lVar1 < param_2; lVar1 = lVar1 + 1) {
    if (param_1[lVar1] < *param_3) {
      *param_3 = param_1[lVar1];
    }
  }
  return;
}
