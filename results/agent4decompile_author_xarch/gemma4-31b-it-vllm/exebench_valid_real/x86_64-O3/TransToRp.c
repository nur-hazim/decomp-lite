#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

void TransToRp(undefined8 *param_1, undefined8 *param_2, undefined8 *param_3)
{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((param_2 < param_1 + 0xb) && (param_1 < param_2 + 9)) {
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = param_1[2];
    param_2[3] = param_1[4];
    param_2[4] = param_1[5];
    param_2[5] = param_1[6];
  }
  else {
    uVar2 = param_1[2];
    uVar3 = param_1[5];
    uVar4 = param_1[6];
    uVar5 = param_1[1];
    uVar1 = param_1[4];
    *param_2 = *param_1;
    param_2[1] = uVar5;
    param_2[2] = uVar2;
    param_2[3] = uVar1;
    param_2[4] = uVar3;
    param_2[5] = uVar4;
  }
  param_2[6] = param_1[8];
  param_2[7] = param_1[9];
  param_2[8] = param_1[10];
  *param_3 = param_1[3];
  param_3[1] = param_1[7];
  param_3[2] = param_1[0xb];
}
