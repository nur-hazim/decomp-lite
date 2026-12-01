#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint HPCC_factor235(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar3 = param_1 & 1;
  if (uVar3 == 0) {
    iVar1 = 1;
    if ((int)param_1 < 2) {
      return 1;
    }
    do {
      iVar2 = iVar1;
      param_1 = (int)param_1 >> 1;
      if (param_1 == 1) {
        *param_2 = iVar2;
        goto LAB_0010116d;
      }
      iVar1 = iVar2 + 1;
    } while ((param_1 & 1) == 0);
    *param_2 = iVar2;
  }
  else {
    if (((int)param_1 % 3 != 0) && ((int)param_1 % 5 != 0)) {
      return uVar3;
    }
    if ((int)param_1 < 2) {
      return uVar3;
    }
  }
  while ((1 < (int)param_1 && ((int)param_1 % 3 == 0))) {
    param_2[1] = param_2[1] + 1;
    param_1 = (int)param_1 / 3;
  }
LAB_0010116d:
  while ((1 < (int)param_1 && ((int)param_1 % 5 == 0))) {
    param_2[2] = param_2[2] + 1;
    param_1 = (int)param_1 / 5;
  }
  return (uint)(param_1 != 1);
}
