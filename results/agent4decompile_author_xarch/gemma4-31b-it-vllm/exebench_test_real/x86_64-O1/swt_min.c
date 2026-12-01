#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void swt_min(double *param_1,int param_2,double *param_3)

{
  double *pdVar1;
  
  *param_3 = *param_1;
  if (1 < param_2) {
    pdVar1 = param_1 + 1;
    do {
      if (*pdVar1 < *param_3) {
        *param_3 = *pdVar1;
      }
      pdVar1 = pdVar1 + 1;
    } while (pdVar1 != param_1 + (ulong)(param_2 - 2) + 2);
  }
  return;
}
