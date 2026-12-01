#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <stdint.h>

typedef uint32_t uint;

void c_saxpy(double param_1, uint param_2, long param_3, long param_4)
{
  bool bVar1;
  uint uVar2;
  long lVar3;
  
  if (0 < (int)param_2) {
    bVar1 = !isnan(param_1);
    if (param_1 != 0.0) {
      bVar1 = (int)param_2 < 1;
    }
    if (!bVar1) {
      uVar2 = param_2 & 3;
      if (uVar2 != 0) {
        lVar3 = 1;
        do {
          *(double *)(param_4 + -8 + lVar3 * 8) =
               *(double *)(param_3 + -8 + lVar3 * 8) * param_1 +
               *(double *)(param_4 + -8 + lVar3 * 8);
          lVar3 = lVar3 + 1;
        } while ((int)lVar3 <= (int)uVar2);
      }
      for (lVar3 = (long)(int)(uVar2 + 1); (int)lVar3 <= (int)param_2; lVar3 = lVar3 + 4) {
        *(double *)(param_4 + -8 + lVar3 * 8) =
             *(double *)(param_3 + -8 + lVar3 * 8) * param_1 + *(double *)(param_4 + -8 + lVar3 * 8)
        ;
        *(double *)(param_4 + lVar3 * 8) =
             *(double *)(param_3 + lVar3 * 8) * param_1 + *(double *)(param_4 + lVar3 * 8);
        *(double *)(param_4 + 8 + lVar3 * 8) =
             *(double *)(param_3 + 8 + lVar3 * 8) * param_1 + *(double *)(param_4 + 8 + lVar3 * 8);
        *(double *)(param_4 + 0x10 + lVar3 * 8) =
             *(double *)(param_3 + 0x10 + lVar3 * 8) * param_1 +
             *(double *)(param_4 + 0x10 + lVar3 * 8);
      }
    }
  }
}
