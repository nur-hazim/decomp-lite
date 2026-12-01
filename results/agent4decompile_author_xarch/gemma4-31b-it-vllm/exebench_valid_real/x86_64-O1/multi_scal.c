#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void multi_scal(long param_1, long param_2, long param_3, long param_4, long param_5, long param_6,
                int param_7, int param_8, double *param_9, undefined4 *param_10)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  
  iVar5 = *(int *)(param_3 + (long)param_7 * 4);
  iVar4 = *(int *)(param_6 + (long)param_8 * 4) + -1;
  piVar1 = (int *)(param_3 + 4 + (long)param_7 * 4);
  if (iVar5 < *piVar1) {
    iVar5 = iVar5 + -1;
    dVar6 = 0.0;
    do {
      if (*(int *)(param_6 + 4 + (long)param_8 * 4) + -1 <= iVar4) break;
      iVar2 = *(int *)(param_2 + (long)iVar5 * 4);
      iVar3 = *(int *)(param_5 + (long)iVar4 * 4);
      if (iVar2 == iVar3) {
        dVar6 = dVar6 + *(double *)(param_1 + (long)iVar5 * 8) *
                        *(double *)(param_4 + (long)iVar4 * 8);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 1;
        *param_10 = 1;
      }
      else if (iVar2 < iVar3) {
        iVar5 = iVar5 + 1;
      }
      else {
        iVar4 = iVar4 + 1;
      }
    } while (iVar5 < *piVar1 + -1);
  }
  else {
    dVar6 = 0.0;
  }
  *param_9 = dVar6;
  return;
}
