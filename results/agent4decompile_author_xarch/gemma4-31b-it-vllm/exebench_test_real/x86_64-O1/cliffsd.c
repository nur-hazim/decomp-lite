#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void cliffsd(double *param_1,int *param_2,long param_3,int *param_4,double *param_5)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  *param_5 = 0.0;
  iVar4 = *param_4;
  lVar5 = 0;
  if (0 < iVar4) {
    do {
      if (*param_2 < 1) {
        iVar3 = 0;
      }
      else {
        dVar1 = *(double *)(param_3 + lVar5 * 8);
        iVar3 = 0;
        pdVar2 = param_1;
        do {
          if (dVar1 <= *pdVar2) {
            iVar3 = iVar3 + (uint)(dVar1 < *pdVar2);
          }
          else {
            iVar3 = iVar3 + -1;
          }
          pdVar2 = pdVar2 + 1;
        } while (pdVar2 != param_1 + *param_2);
      }
      *param_5 = (double)iVar3 / (double)iVar4 + *param_5;
      iVar4 = *param_4;
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar4);
  }
  *param_5 = *param_5 / (double)*param_2;
  return;
}
