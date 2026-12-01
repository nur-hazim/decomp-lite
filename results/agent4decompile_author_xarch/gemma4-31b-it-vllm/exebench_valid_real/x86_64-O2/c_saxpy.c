#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <stdint.h>

typedef uint32_t uint;

void c_saxpy(double param_1, uint param_2, long param_3, long param_4)
{
  long lVar1;
  bool bVar2;
  double *pdVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  
  if (0 < (int)param_2) {
    bVar2 = !isnan(param_1);
    if (param_1 != 0.0) {
      bVar2 = (int)param_2 < 1;
    }
    if (!bVar2) {
      uVar4 = param_2 & 3;
      if (uVar4 == 0) {
        iVar5 = 1;
      }
      else {
        lVar6 = 1;
        do {
          *(double *)(param_4 + -8 + lVar6 * 8) =
               *(double *)(param_3 + -8 + lVar6 * 8) * param_1 +
               *(double *)(param_4 + -8 + lVar6 * 8);
          lVar6 = lVar6 + 1;
        } while ((int)lVar6 <= (int)uVar4);
        iVar5 = uVar4 + 1;
        if ((int)param_2 < iVar5) {
          return;
        }
      }
      lVar6 = (long)iVar5;
      pdVar3 = (double *)(param_4 + lVar6 * 8);
      do {
        pdVar3[-1] = *(double *)(param_3 + -8 + lVar6 * 8) * param_1 + pdVar3[-1];
        *pdVar3 = *(double *)(param_3 + lVar6 * 8) * param_1 + *pdVar3;
        pdVar3[1] = *(double *)(param_3 + 8 + lVar6 * 8) * param_1 + pdVar3[1];
        lVar1 = lVar6 * 8;
        lVar6 = lVar6 + 4;
        pdVar3[2] = *(double *)(param_3 + 0x10 + lVar1) * param_1 + pdVar3[2];
        pdVar3 = pdVar3 + 4;
      } while ((int)lVar6 <= (int)param_2);
    }
  }
  return;
}
