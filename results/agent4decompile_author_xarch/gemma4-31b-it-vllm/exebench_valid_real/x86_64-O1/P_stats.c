#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;
typedef int64_t undefined8;

void P_stats(long param_1, int *param_2, int *param_3, int *param_4, float *param_5,
             undefined4 *param_6, undefined8 param_7, long param_8)
{
  float fVar1;
  long lVar2;
  int iVar3;
  
  *param_2 = 0;
  *param_6 = 0;
  *param_5 = 0.0f;
  *param_3 = 0;
  *param_4 = 0;
  lVar2 = 0;
  do {
    if (0.0f < *(float *)(param_1 + lVar2 * 4)) {
      *param_2 = *param_2 + 1;
      fVar1 = *(float *)(param_1 + lVar2 * 4);
      if (*param_5 <= fVar1 && fVar1 != *param_5) {
        *param_5 = fVar1;
        *param_6 = (int)lVar2;
      }
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  lVar2 = 0;
  iVar3 = 0;
  do {
    *(undefined4 *)(param_8 + lVar2 * 4) = 0;
    if (*(float *)(param_1 + lVar2 * 4) <= 0.0f) {
      if (*param_3 < iVar3) {
        *param_3 = iVar3;
        *param_4 = (int)lVar2 - iVar3;
        iVar3 = 0;
      }
    }
    else {
      iVar3 = iVar3 + 1;
      *(undefined4 *)(param_8 + lVar2 * 4) = 1;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  if (*param_3 < iVar3) {
    *param_3 = iVar3;
    *param_4 = 0x18 - iVar3;
  }
  return;
}
