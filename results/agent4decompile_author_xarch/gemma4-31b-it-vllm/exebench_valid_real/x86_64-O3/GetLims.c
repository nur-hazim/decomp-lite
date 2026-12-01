#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void GetLims(double param_1, double param_2, long param_3, int param_4, int *param_5, int *param_6)
{
  double dVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  
  if ((param_4 == 0) || (param_4 < 1)) {
    *param_5 = 0;
    *param_6 = -1;
    return;
  }
  lVar4 = 0;
  bVar3 = false;
  bVar2 = false;
  do {
    dVar1 = *(double *)(param_3 + lVar4 * 8);
    if ((dVar1 < param_2) || (!(bool)(bVar2 ^ 1U))) {
      if ((dVar1 < param_1) || (!(bool)(bVar2 ^ 1U))) {
        if ((!bVar3) && (dVar1 >= param_2)) {
          bVar3 = true;
          *param_6 = (int)lVar4 + -1;
        }
      }
      else {
        *param_5 = (int)lVar4;
        bVar2 = true;
      }
    }
    else {
      *param_5 = 0;
      bVar3 = true;
      bVar2 = true;
      *param_6 = -1;
    }
    lVar4 = lVar4 + 1;
  } while (param_4 != lVar4);
  if (bVar2) {
    if (!bVar3) {
      *param_6 = param_4 + -1;
    }
    return;
  }
  *param_5 = 0;
  *param_6 = -1;
  return;
}
