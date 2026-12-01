#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mat_vec_mul(char param_1,int param_2,int param_3,float *param_4,int param_5,long param_6,
                 int param_7,long param_8,int param_9)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  if ((param_1 == 'n') || (param_1 == 't')) {
    iVar5 = param_2;
    if (param_5 == param_2) {
      iVar5 = param_3;
      param_3 = param_2;
    }
    if (param_1 == 'n') {
      if (0 < param_3) {
        pfVar1 = (float *)(param_8 + (long)param_9 * 4);
        iVar4 = 0;
        do {
          fVar6 = 0.0;
          if (0 < iVar5) {
            lVar3 = 0;
            fVar6 = 0.0;
            do {
              fVar6 = fVar6 + *(float *)((long)param_4 + lVar3 + (long)iVar4 * 4) *
                              *(float *)(param_6 + (long)param_7 * 4 + lVar3);
              lVar3 = lVar3 + 4;
            } while (lVar3 != (long)iVar5 * 4);
          }
          *pfVar1 = fVar6;
          pfVar1 = pfVar1 + 1;
          iVar4 = iVar4 + iVar5;
        } while (pfVar1 != (float *)(param_8 + ((long)param_9 + (long)param_3) * 4));
      }
    }
    else if (0 < param_3) {
      lVar3 = 0;
      do {
        fVar6 = 0.0;
        pfVar1 = (float *)(param_6 + (long)param_7 * 4);
        pfVar2 = param_4;
        if (0 < iVar5) {
          do {
            fVar6 = fVar6 + *pfVar2 * *pfVar1;
            pfVar2 = pfVar2 + iVar5;
            pfVar1 = pfVar1 + 1;
          } while (pfVar1 != (float *)(param_6 + ((long)iVar5 + (long)param_7) * 4));
        }
        *(float *)(param_8 + (long)param_9 * 4 + lVar3 * 4) = fVar6;
        lVar3 = lVar3 + 1;
        param_4 = param_4 + 1;
      } while (lVar3 != param_3);
    }
  }
  return;
}
