#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void swt_max(double *param_1,int param_2,double *param_3)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  
  dVar3 = *param_1;
  *param_3 = dVar3;
  if (1 < param_2) {
    pdVar2 = param_1 + 1;
    do {
      dVar1 = *pdVar2;
      if (dVar3 < dVar1) {
        *param_3 = dVar1;
        dVar3 = dVar1;
      }
      pdVar2 = pdVar2 + 1;
    } while (pdVar2 != param_1 + (ulong)(param_2 - 2) + 2);
  }
  return;
}
