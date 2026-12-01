#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint HPCC_factor235(uint param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  uVar2 = param_1 & 1;
  if (uVar2 == 0) {
    if ((int)param_1 < 2) {
      return 1;
    }
    iVar1 = 1;
    do {
      iVar3 = iVar1;
      param_1 = (int)param_1 >> 1;
      if ((int)param_1 < 2) {
        *param_2 = iVar3;
        goto LAB_0010115a;
      }
      iVar1 = iVar3 + 1;
    } while ((param_1 & 1) == 0);
    *param_2 = iVar3;
  }
  else {
    if ((param_1 != ((int)param_1 / 3) * 3) && (param_1 != ((int)param_1 / 5) * 5)) {
      return uVar2;
    }
    if ((int)param_1 < 2) {
      return uVar2;
    }
  }
  uVar2 = param_1;
  iVar1 = 1;
  if (param_1 == ((int)param_1 / 3) * 3) {
    do {
      iVar3 = iVar1;
      param_1 = (int)uVar2 / 3;
      if ((int)uVar2 < 6) {
        param_2[1] = iVar3;
        goto LAB_0010115a;
      }
      uVar2 = param_1;
      iVar1 = iVar3 + 1;
    } while (param_1 == ((int)param_1 / 3) * 3);
    param_2[1] = iVar3;
  }
  uVar2 = param_1;
  iVar1 = 1;
  if (param_1 == ((int)param_1 / 5) * 5) {
    do {
      iVar3 = iVar1;
      param_1 = (int)uVar2 / 5;
      if ((int)uVar2 < 10) {
        param_2[2] = iVar3;
        goto LAB_0010115a;
      }
      uVar2 = param_1;
      iVar1 = iVar3 + 1;
    } while (param_1 == ((int)param_1 / 5) * 5);
    param_2[2] = iVar3;
  }
LAB_0010115a:
  return (uint)(param_1 != 1);
}
