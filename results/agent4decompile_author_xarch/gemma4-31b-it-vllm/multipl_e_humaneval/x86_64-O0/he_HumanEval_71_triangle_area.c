#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

double he_HumanEval_71_triangle_area(long param_1, long param_2, long param_3)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = (double)param_1;
  dVar2 = (double)param_2;
  dVar3 = (double)param_3;
  dVar4 = -1.0;
  if (((dVar3 < dVar1 + dVar2) && (dVar2 < dVar1 + dVar3)) && (dVar1 < dVar2 + dVar3)) {
    double s = (dVar1 + dVar2 + dVar3) / 2.0;
    dVar4 = sqrt(s * (s - dVar1) * (s - dVar2) * (s - dVar3));
    dVar4 = round(dVar4 * 100.0) / 100.0;
  }
  return dVar4;
}
