#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void GivensApply(double param_1,double param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  
  dVar1 = *param_3;
  dVar2 = *param_4;
  *param_4 = dVar2 * param_1 - dVar1 * param_2;
  *param_3 = dVar1 * param_1 + dVar2 * param_2;
  return;
}
