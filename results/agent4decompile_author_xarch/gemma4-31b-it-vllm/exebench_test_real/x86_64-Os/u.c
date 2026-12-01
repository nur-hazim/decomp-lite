#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void u(double param_1,double param_2,double param_3,int *param_4)

{
  double dVar1;
  
  if (param_2 <= param_1) {
    if (param_2 < param_1) {
      dVar1 = 0.0;
      if (param_1 <= 0.0) {
        do {
          dVar1 = dVar1 - param_3;
        } while (param_1 <= dVar1);
      }
      else {
        for (; dVar1 <= param_1 - param_3; dVar1 = dVar1 + param_3) {
        }
        if (dVar1 == param_1) goto LAB_00101180;
      }
      for (; param_2 < dVar1; dVar1 = dVar1 - param_3) {
        *param_4 = *param_4 + 1;
LAB_00101180:
      }
    }
    return;
  }
  dVar1 = 0.0;
  if (param_1 < 0.0) {
    for (; param_1 + param_3 <= dVar1; dVar1 = dVar1 - param_3) {
    }
    if (dVar1 == param_1) goto LAB_0010113b;
  }
  else {
    do {
      dVar1 = dVar1 + param_3;
    } while (dVar1 <= param_1);
  }
  for (; dVar1 < param_2; dVar1 = dVar1 + param_3) {
    *param_4 = *param_4 + 1;
LAB_0010113b:
  }
  return;
}
