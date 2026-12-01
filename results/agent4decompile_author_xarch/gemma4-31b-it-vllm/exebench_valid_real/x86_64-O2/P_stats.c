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
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  *param_2 = 0;
  lVar3 = 0;
  *param_6 = 0;
  *param_5 = 0.0f;
  *param_3 = 0;
  *param_4 = 0;
  do {
    fVar1 = *(float *)(param_1 + lVar3 * 4);
    if ((0.0f < fVar1) && (*param_2 = *param_2 + 1, *param_5 <= fVar1 && fVar1 != *param_5)) {
      *param_5 = fVar1;
      *param_6 = (int)lVar3;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x18);
  lVar3 = 0;
  iVar4 = 0;
  do {
    fVar1 = *(float *)(param_1 + lVar3 * 4);
    *(undefined4 *)(param_8 + lVar3 * 4) = 0;
    iVar2 = (int)lVar3;
    if (0.0f < fVar1) {
      *(undefined4 *)(param_8 + lVar3 * 4) = 1;
      iVar4 = iVar4 + 1;
    }
    else if (*param_3 < iVar4) {
      *param_3 = iVar4;
      iVar5 = iVar2 - iVar4;
      iVar4 = 0;
      *param_4 = iVar5;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x18);
  if (*param_3 < iVar4) {
    *param_3 = iVar4;
    *param_4 = (iVar2 + 1) - iVar4;
  }
  return;
}
