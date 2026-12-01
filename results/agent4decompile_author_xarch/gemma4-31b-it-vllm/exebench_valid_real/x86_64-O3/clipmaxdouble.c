#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef long long undefined8;

undefined8 clipmaxdouble(double param_1, double *param_2, long param_3)
{
  double *pdVar1;
  
  if (0 < param_3) {
    pdVar1 = param_2 + param_3;
    do {
      if (param_1 < *param_2) {
        *param_2 = param_1;
      }
      param_2 = param_2 + 1;
    } while (param_2 != pdVar1);
  }
  return 0;
}
