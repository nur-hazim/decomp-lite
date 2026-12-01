#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <stdint.h>
#include <stdbool.h>

bool he_HumanEval_77_iscube(long param_1)
{
  long lVar1;
  double dVar2;
  
  dVar2 = cbrt((double)param_1);
  dVar2 = round(dVar2);
  lVar1 = (long)dVar2;
  lVar1 = lVar1 * lVar1 * lVar1;
  return (lVar1 - param_1 == 0);
}
