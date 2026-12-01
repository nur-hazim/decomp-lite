#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef uint64_t ulong;

extern float DAT_00102000;

void SENNA_nn_max(float *param_1, undefined4 *param_2, long param_3, int param_4)
{
  float fVar1;
  ulong uVar2;
  ulong uVar3;
  float fVar4;
  
  uVar3 = 0xffffffff;
  fVar4 = DAT_00102000;
  for (uVar2 = 0; (int)uVar2 < param_4; uVar2 = uVar2 + 1) {
    fVar1 = *(float *)(param_3 + uVar2 * 4);
    if (fVar4 < fVar1) {
      uVar3 = uVar2 & 0xffffffff;
      fVar4 = fVar1;
    }
  }
  if (param_1 != (float *)0x0) {
    *param_1 = fVar4;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = (int)uVar3;
  }
  return;
}
