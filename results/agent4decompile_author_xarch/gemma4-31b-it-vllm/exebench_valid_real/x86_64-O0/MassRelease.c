#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double DAT_00102000 = 0.0;
double DAT_00102008 = 0.0;
double DAT_00102010 = 0.0;

void MassRelease(double *param_1, double *param_2, double *param_3, double *param_4)
{
  double dVar1;
  double local_28;
  
  if (*param_1 <= DAT_00102000) {
    if (*param_1 <= *param_2) {
      dVar1 = *param_1;
    }
    else {
      dVar1 = *param_2;
    }
    *param_4 = *param_4 + dVar1;
    *param_1 = *param_1 - dVar1;
    *param_2 = 0.0;
  }
  else {
    dVar1 = DAT_00102008 * *param_1;
    local_28 = DAT_00102010 * *param_1;
    if (*param_2 < dVar1) {
      if (*param_1 <= *param_2) {
        dVar1 = *param_1;
      }
      else {
        dVar1 = *param_2;
      }
      *param_4 = *param_4 + dVar1;
      *param_1 = *param_1 - dVar1;
    }
    else {
      *param_4 = *param_4 + dVar1;
      *param_1 = *param_1 - dVar1;
      *param_2 = *param_2 - dVar1;
      if (DAT_00102000 <= *param_1) {
        if (*param_1 - DAT_00102000 < local_28) {
          local_28 = *param_1 - DAT_00102000;
        }
      }
      else {
        local_28 = 0.0;
      }
      *param_3 = *param_3 + local_28;
      *param_1 = *param_1 - local_28;
      MassRelease(param_1, param_2, param_3, param_4);
    }
  }
}
