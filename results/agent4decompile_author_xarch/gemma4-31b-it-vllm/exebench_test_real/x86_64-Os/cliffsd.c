#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void cliffsd(long param_1,int *param_2,long param_3,int *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  *param_5 = 0.0;
  iVar3 = *param_4;
  iVar4 = *param_2;
  for (lVar7 = 0; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
    iVar5 = 0;
    for (lVar6 = 0; (int)lVar6 < iVar4; lVar6 = lVar6 + 1) {
      dVar1 = *(double *)(param_3 + lVar7 * 8);
      dVar2 = *(double *)(param_1 + lVar6 * 8);
      if (dVar1 <= dVar2) {
        if (dVar1 < dVar2) {
          iVar5 = iVar5 + 1;
        }
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    *param_5 = (double)iVar5 / (double)iVar3 + *param_5;
  }
  *param_5 = *param_5 / (double)iVar4;
  return;
}
