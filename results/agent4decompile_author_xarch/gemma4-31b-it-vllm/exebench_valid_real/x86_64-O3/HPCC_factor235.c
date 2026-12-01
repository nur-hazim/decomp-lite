#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint HPCC_factor235(uint param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  param_2[2] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  uVar3 = param_1 & 1;
  if (uVar3 == 0) {
    iVar1 = 1;
    if ((int)param_1 < 2) {
      return 1;
    }
    do {
      iVar4 = iVar1;
      param_1 = (int)param_1 >> 1;
      if (param_1 == 1) {
        *param_2 = iVar4;
        goto LAB_00101146;
      }
      iVar1 = iVar4 + 1;
    } while ((param_1 & 1) == 0);
    *param_2 = iVar4;
joined_r0x00101191:
    if (0x55555555 < param_1 * -0x55555555) goto LAB_00101200;
  }
  else {
    if (0x55555554 < param_1 * -0x55555555 + 0x2aaaaaaa) {
      if (0x33333332 < param_1 * -0x33333333 + 0x19999999) {
        return uVar3;
      }
      if ((int)param_1 < 2) {
        return uVar3;
      }
      goto joined_r0x00101191;
    }
    if ((int)param_1 < 2) {
      return uVar3;
    }
  }
  iVar1 = 1;
  uVar3 = param_1;
  do {
    iVar4 = iVar1;
    uVar2 = uVar3 / 3;
    param_1 = uVar3 / 3;
    if ((int)uVar3 < 6) {
      param_2[1] = iVar4;
      goto LAB_00101146;
    }
    iVar1 = iVar4 + 1;
    uVar3 = uVar2;
  } while (param_1 * -0x55555555 < 0x55555556);
  param_2[1] = iVar4;
  param_1 = uVar2;
LAB_00101200:
  iVar1 = 1;
  uVar3 = param_1;
  if (param_1 * -0x33333333 < 0x33333334) {
    do {
      iVar4 = iVar1;
      param_1 = uVar3 / 5;
      if ((int)uVar3 < 10) {
        param_2[2] = iVar4;
        goto LAB_00101146;
      }
      iVar1 = iVar4 + 1;
      uVar3 = uVar3 / 5;
    } while (param_1 * -0x33333333 < 0x33333334);
    param_2[2] = iVar4;
  }
LAB_00101146:
  return (uint)(param_1 != 1);
}
