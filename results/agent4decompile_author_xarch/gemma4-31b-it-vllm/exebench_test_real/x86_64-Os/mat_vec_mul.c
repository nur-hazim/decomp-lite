#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mat_vec_mul(char param_1,int param_2,int param_3,long param_4,int param_5,long param_6,
                 int param_7,long param_8,int param_9)

{
  float fVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  
  if ((param_1 == 'n') || (param_1 == 't')) {
    if (param_5 == param_2) {
      param_2 = param_3;
      param_3 = param_5;
    }
    if (param_1 == 'n') {
      iVar4 = 0;
      for (lVar2 = 0; (int)lVar2 < param_3; lVar2 = lVar2 + 1) {
        fVar6 = 0.0;
        for (lVar3 = 0; (int)lVar3 < param_2; lVar3 = lVar3 + 1) {
          fVar6 = fVar6 + *(float *)(param_4 + (long)iVar4 * 4 + lVar3 * 4) *
                          *(float *)(param_6 + (long)param_7 * 4 + lVar3 * 4);
        }
        *(float *)(param_8 + (long)param_9 * 4 + lVar2 * 4) = fVar6;
        iVar4 = iVar4 + param_2;
      }
    }
    else {
      for (lVar2 = 0; (int)lVar2 < param_3; lVar2 = lVar2 + 1) {
        pfVar5 = (float *)(param_4 + lVar2 * 4);
        fVar6 = 0.0;
        for (lVar3 = 0; (int)lVar3 < param_2; lVar3 = lVar3 + 1) {
          fVar1 = *pfVar5;
          pfVar5 = pfVar5 + param_2;
          fVar6 = fVar6 + fVar1 * *(float *)(param_6 + (long)param_7 * 4 + lVar3 * 4);
        }
        *(float *)(param_8 + (long)param_9 * 4 + lVar2 * 4) = fVar6;
      }
    }
  }
  return;
}
