#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double DAT_00102000 = 0.0;

void apply_DIRICHLET_Y_0(double *param_1)
{
  double dVar1;
  long lVar2;
  
  dVar1 = DAT_00102000;
  lVar2 = 0;
  do {
    *param_1 = (double)lVar2 * dVar1 + 0.0;
    lVar2 = lVar2 + 1;
    param_1 = param_1 + 0x32;
  } while (lVar2 != 100);
  return;
}
