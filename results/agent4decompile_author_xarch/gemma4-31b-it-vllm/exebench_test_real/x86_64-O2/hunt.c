#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;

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
  uVar4 = *param_4;
  uVar6 = uVar4 - 1;
  bVar3 = *(float *)(param_2 + 4) <= fVar2 && fVar2 != *(float *)(param_2 + 4);
  if (uVar6 < param_3) {
    if (bVar3 == (*(float *)(param_2 + uVar4 * 4) <= param_1)) {
      lVar7 = 1;
      uVar6 = uVar4 + 1;
      if (uVar4 == param_3) {
        return;
      }
      do {
        uVar4 = uVar6;
        if (bVar3 != (*(float *)(param_2 + uVar4 * 4) <= param_1)) {
          uVar6 = *param_4;
          goto LAB_00101147;
        }
        lVar7 = lVar7 * 2;
        *param_4 = uVar4;
        uVar6 = uVar4 + lVar7;
      } while (uVar4 + lVar7 <= param_3);
      uVar6 = uVar4;
      uVar4 = param_3 + 1;
    }
    else {
      if (uVar4 == 1) {
        *param_4 = 0;
        return;
      }
      fVar2 = *(float *)(param_2 + uVar6 * 4);
      *param_4 = uVar6;
      if (bVar3 == (param_1 < fVar2)) {
        uVar5 = 1;
        do {
          uVar4 = uVar6;
          if (uVar4 <= uVar5 * 2) {
            *param_4 = 0;
            uVar6 = 0;
            break;
          }
          uVar6 = uVar4 + uVar5 * -2;
          fVar2 = *(float *)(param_2 + uVar6 * 4);
          *param_4 = uVar6;
          uVar5 = uVar5 * 2;
        } while (bVar3 == (param_1 < fVar2));
      }
    }
  }
  else {
    *param_4 = 0;
    uVar6 = 0;
    uVar4 = param_3 + 1;
  }
LAB_00101147:
  while (uVar5 = uVar4, uVar5 - uVar6 != 1) {
    uVar4 = (uVar5 + uVar6) >> 1;
    pfVar1 = (float *)(param_2 + uVar4 * 4);
    if (bVar3 == (*pfVar1 <= param_1 && param_1 != *pfVar1)) {
      *param_4 = uVar4;
      uVar6 = uVar4;
      uVar4 = uVar5;
    } else {
      uVar4 = uVar5;
    }
  }
  return;
}
