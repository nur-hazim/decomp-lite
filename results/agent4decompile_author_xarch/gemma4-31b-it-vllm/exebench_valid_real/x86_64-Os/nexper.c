#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void nexper(int param_1, long param_2, int *param_3, int *param_4)
{
  int uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int in_R10D;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  if (*param_3 == 0) {
    for (lVar4 = 1; (int)lVar4 <= param_1; lVar4 = lVar4 + 1) {
      *(int *)(param_2 + lVar4 * 4) = (int)lVar4;
    }
    *param_3 = 1;
    *param_4 = 1;
    return;
  }
  if (*param_4 == 1) {
    uVar1 = *(int *)(param_2 + 8);
    *(int *)(param_2 + 8) = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = uVar1;
    *param_4 = 0;
    if ((*(int *)(param_2 + (long)param_1 * 4) == 1) && (*(int *)(param_2 + 4) == param_1 % 2 + 2))
    {
      if (3 < param_1) {
        lVar4 = 1;
        do {
          if (*(int *)(param_2 + 4 + lVar4 * 4) != *(int *)(param_2 + lVar4 * 4) + 1) {
            return;
          }
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < param_1 + -2);
      }
      goto LAB_001011d5;
    }
  }
  else {
    iVar5 = 0;
    piVar3 = (int *)(param_2 + 8);
    iVar6 = 1;
    do {
      iVar7 = iVar6;
      piVar8 = piVar3;
      if (param_1 < iVar7 + 1) goto LAB_001011d5;
      iVar2 = *piVar8;
      lVar4 = 1;
      iVar9 = 0;
      do {
        if (iVar2 < *(int *)(param_2 + lVar4 * 4)) {
          iVar9 = iVar9 + 1;
        }
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 <= iVar7);
      iVar5 = iVar5 + iVar9;
      piVar3 = piVar8 + 1;
      iVar6 = iVar7 + 1;
    } while ((iVar5 % 2) * iVar7 == iVar9);
    lVar4 = 1;
    iVar6 = ((iVar5 + 1) % 2) * (param_1 + 1);
    do {
      iVar5 = *(int *)(param_2 + lVar4 * 4);
      if ((iVar5 - iVar2 ^ iVar5 - iVar6) < 0) {
        iVar6 = iVar5;
        in_R10D = (int)lVar4;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 <= iVar7);
    *(int *)(param_2 + (long)in_R10D * 4) = iVar2;
    *piVar8 = iVar6;
    *param_4 = 1;
  }
  return;

LAB_001011d5:
  *param_3 = 0;
  return;
}
