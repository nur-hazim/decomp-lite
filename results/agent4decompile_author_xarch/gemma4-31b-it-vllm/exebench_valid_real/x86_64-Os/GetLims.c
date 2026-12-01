#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void GetLims(double param_1, double param_2, long param_3, int param_4, int *param_5, int *param_6)
{
  double dVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  
  if (param_4 != 0) {
    bVar3 = false;
    bVar2 = false;
    for (lVar5 = 0; iVar4 = (int)lVar5, iVar4 < param_4; lVar5 = lVar5 + 1) {
      dVar1 = *(double *)(param_3 + lVar5 * 8);
      if ((dVar1 < param_2) || (!(bool)(bVar2 ^ 1U))) {
        if ((param_1 <= dVar1) && ((bool)(bVar2 ^ 1U))) {
          *param_5 = iVar4;
          goto LAB_00101159;
        }
        if ((!bVar3) && (dVar1 >= param_2)) {
          *param_6 = iVar4 + -1;
          bVar3 = true;
        }
      }
      else {
        *param_5 = 0;
        bVar3 = true;
        *param_6 = -1;
LAB_00101159:
        bVar2 = true;
      }
    }
    if (bVar2) {
      if (!bVar3) {
        *param_6 = param_4 + -1;
      }
      return;
    }
  }
  *param_5 = 0;
  *param_6 = -1;
  return;
}
