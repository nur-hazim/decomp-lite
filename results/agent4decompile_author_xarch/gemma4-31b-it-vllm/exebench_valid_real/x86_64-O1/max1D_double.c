#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void max1D_double(long param_1, int param_2, double *param_3)
{
  double dVar1;
  long lVar2;
  
  *param_3 = 0.0;
  param_3[1] = -1.7976931348623158e+308; // Representing a very small double (negative infinity/min)
  if (0 < param_2) {
    lVar2 = 0;
    do {
      dVar1 = *(double *)(param_1 + lVar2 * 8);
      if (param_3[1] <= dVar1 && dVar1 != param_3[1]) {
        param_3[1] = dVar1;
        *param_3 = (double)(int)lVar2;
      }
      lVar2 = lVar2 + 1;
    } while (param_2 != lVar2);
  }
  return;
}
