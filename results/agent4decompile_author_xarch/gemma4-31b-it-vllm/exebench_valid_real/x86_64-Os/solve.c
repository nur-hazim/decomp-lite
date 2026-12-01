#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void solve(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar1 = *param_1;
  dVar2 = param_1[2];
  dVar3 = param_2[1];
  dVar5 = dVar1 * param_1[3] - dVar2 * param_1[1];
  dVar4 = *param_2;
  *param_3 = (param_1[3] * dVar4 - param_1[1] * dVar3) / dVar5;
  param_3[1] = (dVar1 * dVar3 - dVar2 * dVar4) / dVar5;
  return;
}
