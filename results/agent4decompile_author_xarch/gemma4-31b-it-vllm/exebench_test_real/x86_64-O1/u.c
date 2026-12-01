#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void u(double param_1,double param_2,double param_3,int *param_4)

{
  int iVar1;
  double dVar2;
  
  if (param_2 <= param_1) {
    if (param_2 < param_1) {
      dVar2 = 0.0;
      if (param_1 <= 0.0) {
        dVar2 = 0.0;
        do {
          dVar2 = dVar2 - param_3;
        } while (param_1 <= dVar2);
      }
      else if (param_1 - param_3 < 0.0) {
        dVar2 = 0.0;
      }
      else {
        do {
          dVar2 = dVar2 + param_3;
        } while (dVar2 <= param_1 - param_3);
        if (param_1 == dVar2) {
          dVar2 = dVar2 - param_3;
        }
      }
      if (dVar2 <= param_2) {
        return;
      }
      iVar1 = *param_4;
      do {
        iVar1 = iVar1 + 1;
        dVar2 = dVar2 - param_3;
      } while (param_2 < dVar2);
      *param_4 = iVar1;
      return;
    }
  }
  else {
    dVar2 = 0.0;
    if (param_1 < 0.0) {
      if (param_1 + param_3 <= 0.0) {
        do {
          dVar2 = dVar2 - param_3;
        } while (param_1 + param_3 <= dVar2);
        if (param_1 == dVar2) {
          dVar2 = dVar2 + param_3;
        }
      }
    }
    else {
      do {
        dVar2 = dVar2 + param_3;
      } while (dVar2 <= param_1);
    }
    if (dVar2 < param_2) {
      iVar1 = *param_4;
      do {
        iVar1 = iVar1 + 1;
        dVar2 = dVar2 + param_3;
      } while (dVar2 < param_2);
      *param_4 = iVar1;
    }
  }
  return;
}
