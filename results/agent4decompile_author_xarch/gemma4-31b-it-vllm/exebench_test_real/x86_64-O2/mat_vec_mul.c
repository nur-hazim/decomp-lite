#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mat_vec_mul(char param_1,int param_2,int param_3,float *param_4,int param_5,long param_6,
                 int param_7,long param_8,int param_9)

{
  float fVar1;
  float fVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  
  if ((param_1 != 'n') && (param_1 != 't')) {
    return;
  }
  if (param_5 != param_2) {
    param_5 = param_3;
    param_3 = param_2;
  }
  if (param_1 == 'n') {
    if (0 < param_5) {
      pfVar4 = (float *)(param_8 + (long)param_9 * 4);
      iVar7 = 0;
      do {
        fVar8 = 0.0;
        if (0 < param_3) {
          fVar8 = 0.0;
          lVar6 = 0;
          do {
            lVar3 = lVar6 + (long)iVar7 * 4;
            pfVar5 = (float *)(param_6 + (long)param_7 * 4 + lVar6);
            lVar6 = lVar6 + 4;
            fVar8 = fVar8 + *(float *)((long)param_4 + lVar3) * *pfVar5;
          } while (lVar6 != (long)param_3 * 4);
        }
        *pfVar4 = fVar8;
        pfVar4 = pfVar4 + 1;
        iVar7 = iVar7 + param_3;
      } while ((float *)(param_8 + ((long)param_5 + (long)param_9) * 4) != pfVar4);
      return;
    }
  }
  else if (0 < param_5) {
    lVar6 = 0;
    do {
      fVar8 = 0.0;
      pfVar4 = (float *)(param_6 + (long)param_7 * 4);
      pfVar5 = param_4;
      if (0 < param_3) {
        do {
          fVar1 = *pfVar5;
          fVar2 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar5 = pfVar5 + param_3;
          fVar8 = fVar8 + fVar1 * fVar2;
        } while (pfVar4 != (float *)(param_6 + ((long)param_7 + (long)param_3) * 4));
      }
      *(float *)(param_8 + (long)param_9 * 4 + lVar6 * 4) = fVar8;
      lVar6 = lVar6 + 1;
      param_4 = param_4 + 1;
    } while (lVar6 != param_5);
  }
  return;
}
