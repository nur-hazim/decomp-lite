#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static double DAT_00102000 = 1.0;

void factorial(double *param_1)
{
  long lVar1;
  double dVar2;
  
  dVar2 = DAT_00102000;
  lVar1 = 1;
  *param_1 = DAT_00102000;
  do {
    dVar2 = dVar2 * (double)(int)lVar1;
    param_1[lVar1] = dVar2;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x15);
  return;
}
