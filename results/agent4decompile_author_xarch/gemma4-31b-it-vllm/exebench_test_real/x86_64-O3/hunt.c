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
  long lVar6;
  ulong uVar7;
  
  fVar2 = *(float *)(param_2 + param_3 * 4);
  uVar5 = *param_4;
  uVar7 = uVar5 - 1;
  bVar3 = *(float *)(param_2 + 4) <= fVar2 && fVar2 != *(float *)(param_2 + 4);
  if (uVar7 < param_3) {
    if (bVar3 == (*(float *)(param_2 + uVar5 * 4) <= param_1)) {
      lVar6 = 1;
      uVar7 = uVar5 + 1;
      if (uVar5 == param_3) {
        return;
      }
      do {
        uVar4 = uVar7;
        uVar7 = uVar5;
        if (bVar3 != (*(float *)(param_2 + uVar4 * 4) <= param_1)) goto LAB_00101147;
        lVar6 = lVar6 * 2;
        *param_4 = uVar4;
        uVar5 = uVar4;
        uVar7 = uVar4 + lVar6;
      } while (uVar4 + lVar6 <= param_3);
      uVar7 = uVar4;
      uVar4 = param_3 + 1;
    }
    else {
      if (uVar5 == 1) {
        *param_4 = 0;
        return;
      }
      fVar2 = *(float *)(param_2 + uVar7 * 4);
      *param_4 = uVar7;
      uVar4 = uVar5;
      if (bVar3 == (param_1 < fVar2)) {
        uVar5 = 1;
        do {
          uVar4 = uVar7;
          if (uVar4 <= uVar5 * 2) {
            *param_4 = 0;
            uVar7 = 0;
            break;
          }
          uVar7 = uVar4 + uVar5 * -2;
          fVar2 = *(float *)(param_2 + uVar7 * 4);
          *param_4 = uVar7;
          uVar5 = uVar5 * 2;
        } while (bVar3 == (param_1 < fVar2));
      }
    }
  }
  else {
    *param_4 = 0;
    uVar7 = 0;
    uVar4 = param_3 + 1;
  }
LAB_00101147:
  while (uVar5 = uVar4, uVar5 - uVar7 != 1) {
    uVar4 = (uVar5 + uVar7) >> 1;
    pfVar1 = (float *)(param_2 + uVar4 * 4);
    if (bVar3 == (*pfVar1 <= param_1 && param_1 != *pfVar1)) {
      *param_4 = uVar4;
      uVar7 = uVar4;
      uVar4 = uVar5;
    } else {
      uVar4 = uVar5;
      break;
    }
  }
  return;
}
