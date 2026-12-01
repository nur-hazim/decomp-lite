#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

void cliffsd(double *param_1, int *param_2, double *param_3, int *param_4, double *param_5)
{
  double *pdVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  
  iVar2 = *param_4;
  iVar3 = *param_2;
  *param_5 = 0.0;
  if (iVar2 < 1) {
    *param_5 = 0.0 / (double)iVar3;
    return;
  }
  pdVar1 = param_3 + iVar2;
  dVar7 = 0.0;
  do {
    dVar6 = 0.0;
    if (0 < iVar3) {
      iVar5 = 0;
      pdVar4 = param_1;
      do {
        while( true ) {
          dVar6 = *pdVar4;
          if (dVar6 < *param_3) break;
          pdVar4 = pdVar4 + 1;
          iVar5 = iVar5 + (int)(*param_3 < dVar6);
          if (param_1 + iVar3 == pdVar4) goto LAB_0010117b;
        }
        pdVar4 = pdVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (param_1 + iVar3 != pdVar4);
LAB_0010117b:
      dVar6 = (double)iVar5;
    }
    param_3 = param_3 + 1;
    dVar7 = dVar7 + dVar6 / (double)iVar2;
    *param_5 = dVar7;
    if (param_3 == pdVar1) {
      *param_5 = dVar7 / (double)iVar3;
      return;
    }
  } while( true );
}
