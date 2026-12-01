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
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  fVar2 = *(float *)(param_2 + param_3 * 4);
  bVar3 = *(float *)(param_2 + 4) <= fVar2 && fVar2 != *(float *)(param_2 + 4);
  uVar7 = *param_4;
  uVar6 = uVar7 - 1;
  if (uVar6 < param_3) {
    if (bVar3 == (*(float *)(param_2 + uVar7 * 4) <= param_1)) {
      if (uVar7 == param_3) {
        return;
      }
      uVar7 = uVar7 + 1;
      lVar4 = 1;
      do {
        if (bVar3 != (*(float *)(param_2 + uVar7 * 4) <= param_1)) goto LAB_001011c7;
        *param_4 = uVar7;
        lVar4 = lVar4 * 2;
        uVar7 = uVar7 + lVar4;
      } while (uVar7 <= param_3);
      uVar7 = param_3 + 1;
    }
    else {
      if (uVar7 == 1) {
        *param_4 = 0;
        return;
      }
      *param_4 = uVar6;
      if (bVar3 == (param_1 < *(float *)(param_2 + uVar6 * 4))) {
        uVar5 = 1;
        do {
          uVar7 = uVar6;
          if (uVar7 <= uVar5 * 2) {
            *param_4 = 0;
            break;
          }
          uVar6 = uVar7 + uVar5 * -2;
          *param_4 = uVar6;
          uVar5 = uVar5 * 2;
        } while (bVar3 == (param_1 < *(float *)(param_2 + uVar6 * 4)));
      }
    }
  }
  else {
    *param_4 = 0;
    uVar7 = param_3 + 1;
  }
LAB_001011c7:
  do {
    uVar6 = uVar7;
    do {
      uVar7 = uVar6;
      if (uVar7 - *param_4 == 1) {
        return;
      }
      uVar6 = (*param_4 + uVar7) >> 1;
      pfVar1 = (float *)(param_2 + uVar6 * 4);
    } while (bVar3 != (*pfVar1 <= param_1 && param_1 != *pfVar1));
    *param_4 = uVar6;
  } while( true );
}
