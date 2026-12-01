#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef int32_t undefined4;

void multi_scal(long param_1, long param_2, long param_3, long param_4, long param_5, long param_6,
                int param_7, int param_8, double *param_9, undefined4 *param_10)
{
  int *piVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  
  iVar6 = *(int *)(param_3 + (long)param_7 * 4);
  piVar1 = (int *)(param_3 + 4 + (long)param_7 * 4);
  iVar8 = *piVar1;
  iVar7 = *(int *)(param_6 + (long)param_8 * 4) + -1;
  if (iVar6 < iVar8) {
    iVar6 = iVar6 + -1;
    dVar9 = 0.0;
    do {
      while( true ) {
        if (*(int *)(param_6 + 4 + (long)param_8 * 4) + -1 <= iVar7) goto LAB_00101205;
        iVar4 = *(int *)(param_5 + (long)iVar7 * 4);
        iVar5 = *(int *)(param_2 + (long)iVar6 * 4);
        if (iVar5 != iVar4) break;
        dVar2 = *(double *)(param_1 + (long)iVar6 * 8);
        dVar3 = *(double *)(param_4 + (long)iVar7 * 8);
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 1;
        *param_10 = 1;
        iVar8 = *piVar1;
        dVar9 = dVar9 + dVar2 * dVar3;
        if (iVar8 + -1 <= iVar6) goto LAB_00101205;
      }
      if (iVar5 < iVar4) {
        iVar6 = iVar6 + 1;
      }
      else {
        iVar7 = iVar7 + 1;
      }
    } while (iVar6 < iVar8 + -1);
  }
  else {
    dVar9 = 0.0;
  }
LAB_00101205:
  *param_9 = dVar9;
  return;
}
