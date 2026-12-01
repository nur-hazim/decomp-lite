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
  
  const double DAT_00102000 = 0.0;
  const double _DAT_00102008 = 0.5;
  const double _DAT_00102010 = 1.0; // Based on the round() logic, likely 1.0 or a precision factor

  dVar4 = (double)param_1;
  dVar3 = (double)param_2;
  dVar2 = (double)param_3;

  if (dVar4 + dVar3 <= dVar2) {
    return DAT_00102000;
  }
  if (dVar3 < dVar4 + dVar2) {
    if (dVar4 < dVar3 + dVar2) {
      dVar1 = (dVar4 + dVar3 + dVar2) * _DAT_00102008;
      dVar2 = (dVar1 - dVar4) * (dVar1 - dVar3) * (dVar1 - dVar2) * dVar1;
      if (dVar2 < 0.0) {
        return DAT_00102000;
      }
      else {
        dVar2 = sqrt(dVar2);
      }
      dVar2 = round(dVar2 * _DAT_00102010);
      return dVar2 / _DAT_00102010;
    }
    return DAT_00102000;
  }
  return DAT_00102000;
}
