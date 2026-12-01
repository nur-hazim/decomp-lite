#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

int64_t clipmaxdouble(double param_1, long param_2, long param_3)
{
  long lVar1;
  double *data = (double *)param_2;
  
  for (lVar1 = 0; lVar1 < param_3; lVar1 = lVar1 + 1) {
    if (param_1 < data[lVar1]) {
      data[lVar1] = param_1;
    }
  }
  return 0;
}
