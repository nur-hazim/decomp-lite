#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

void hunt(float param_1, long param_2, ulong param_3, ulong *param_4)
{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  fVar2 = *(float *)(param_2 + param_3 * 4);
  uVar6 = *param_4;
  bVar3 = *(float *)(param_2 + 4) <= fVar2 && fVar2 != *(float *)(param_2 + 4);
  if (uVar6 - 1 < param_3) {
    if (bVar3 != (*(float *)(param_2 + uVar6 * 4) <= param_1)) {
      uVar4 = uVar6 - 1;
      uVar5 = 1;
      if (uVar6 == 1) {
        *param_4 = 0;
        return;
      }
      while (bVar3 == (param_1 < *(float *)(param_2 + uVar4 * 4))) {
        uVar6 = uVar4;
        if (uVar4 <= uVar5 * 2) {
          *param_4 = 0;
          goto LAB_001011c5;
        }
        uVar4 = uVar4 + uVar5 * -2;
        uVar5 = uVar5 * 2;
      }
      *param_4 = uVar4;
      goto LAB_001011c5;
    }
    if (uVar6 == param_3) {
      return;
    }
    uVar6 = uVar6 + 1;
    lVar7 = 1;
    do {
      if (bVar3 != (*(float *)(param_2 + uVar6 * 4) <= param_1)) goto LAB_001011c5;
      lVar7 = lVar7 * 2;
      *param_4 = uVar6;
      uVar6 = uVar6 + lVar7;
    } while (uVar6 <= param_3);
  }
  else {
    *param_4 = 0;
  }
  uVar6 = param_3 + 1;
LAB_001011c5:
  do {
    do {
      uVar4 = uVar6;
      if (uVar4 - *param_4 == 1) {
        return;
      }
      uVar6 = (*param_4 + uVar4) >> 1;
      pfVar1 = (float *)(param_2 + uVar6 * 4);
    } while (bVar3 != (*pfVar1 <= param_1 && param_1 != *pfVar1));
    *param_4 = uVar6;
    uVar6 = uVar4;
  } while( true );
}
