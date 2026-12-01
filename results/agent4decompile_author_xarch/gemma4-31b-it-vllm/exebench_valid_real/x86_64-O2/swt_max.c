#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

void swt_max(double *param_1, int param_2, double *param_3)
{
  double *pdVar1;
  double dVar2;
  
  dVar2 = *param_1;
  *param_3 = dVar2;
  if (1 < param_2) {
    pdVar1 = param_1 + 1;
    while( true ) {
      if (dVar2 < *pdVar1) {
        *param_3 = *pdVar1;
      }
      pdVar1 = pdVar1 + 1;
      if (pdVar1 == param_1 + (uint64_t)(param_2 - 2) + 2) break;
      dVar2 = *param_3;
    }
  }
  return;
}
