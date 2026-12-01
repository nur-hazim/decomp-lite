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
  
  if (param_4 == 0) {
    *param_5 = 0;
    *param_6 = -1;
    return;
  }
  if (0 < param_4) {
    lVar4 = 0;
    bVar2 = false;
    bVar3 = false;
    do {
      dVar1 = *(double *)(param_3 + lVar4 * 8);
      if ((dVar1 < param_2) || (bVar3)) {
        if ((dVar1 < param_1) || (bVar3)) {
          if ((!bVar2) && (dVar1 >= param_2)) {
            *param_6 = (int)lVar4 + -1;
            bVar2 = true;
          }
        }
        else {
          *param_5 = (int)lVar4;
          bVar3 = true;
        }
      }
      else {
        *param_5 = 0;
        *param_6 = -1;
        bVar2 = true;
        bVar3 = true;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != param_4);
    if (bVar3) {
      if (!bVar2) {
        *param_6 = param_4 + -1;
      }
    }
    else {
      *param_5 = 0;
      *param_6 = -1;
    }
    return;
  }
  *param_5 = 0;
  *param_6 = -1;
  return;
}
