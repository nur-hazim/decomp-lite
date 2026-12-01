#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void multi_scal(long param_1, long param_2, long param_3, long param_4, long param_5, long param_6,
                int param_7, int param_8, double *param_9, undefined4 *param_10)
{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  
  dVar7 = 0.0;
  iVar6 = *(int *)(param_3 + (long)param_7 * 4) + -1;
  iVar5 = *(int *)(param_6 + (long)param_8 * 4) + -1;
  while ((iVar6 < *(int *)(param_3 + 4 + (long)param_7 * 4) + -1 &&
         (iVar5 < *(int *)(param_6 + 4 + (long)param_8 * 4) + -1))) {
    iVar3 = *(int *)(param_5 + (long)iVar5 * 4);
    iVar4 = *(int *)(param_2 + (long)iVar6 * 4);
    if (iVar4 == iVar3) {
      dVar1 = *(double *)(param_1 + (long)iVar6 * 8);
      dVar2 = *(double *)(param_4 + (long)iVar5 * 8);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 1;
      *param_10 = 1;
      dVar7 = dVar7 + dVar1 * dVar2;
    }
    else if (iVar4 < iVar3) {
      iVar6 = iVar6 + 1;
    }
    else {
      iVar5 = iVar5 + 1;
    }
  }
  *param_9 = dVar7;
  return;
}
