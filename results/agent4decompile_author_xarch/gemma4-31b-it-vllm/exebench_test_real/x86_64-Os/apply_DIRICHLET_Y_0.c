#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double DAT_00102000 = 0.0;

void apply_DIRICHLET_Y_0(long param_1)
{
  double dVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  
  dVar1 = DAT_00102000;
  lVar2 = 0;
  do {
    dVar4 = (double)lVar2;
    lVar3 = lVar2 * 400;
    lVar2 = lVar2 + 1;
    *(double *)(param_1 + lVar3) = dVar4 * dVar1 + 0.0;
  } while (lVar2 != 100);
  return;
}
