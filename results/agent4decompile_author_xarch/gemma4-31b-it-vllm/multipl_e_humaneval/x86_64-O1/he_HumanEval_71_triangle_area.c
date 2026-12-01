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
  
  dVar4 = (double)param_1;
  dVar3 = (double)param_2;
  dVar2 = (double)param_3;

  if (dVar4 + dVar3 <= dVar2) {
    return 0.0;
  }
  if (dVar3 < dVar4 + dVar2) {
    if (dVar3 + dVar2 <= dVar4) {
      return 0.0;
    }
    dVar1 = (dVar4 + dVar3 + dVar2) * 0.5;
    dVar2 = (dVar1 - dVar4) * (dVar1 - dVar3) * (dVar1 - dVar2) * dVar1;
    if (dVar2 < 0.0) {
      return 0.0;
    }
    else {
      dVar2 = sqrt(dVar2);
    }
    return dVar2;
  }
  return 0.0;
}
