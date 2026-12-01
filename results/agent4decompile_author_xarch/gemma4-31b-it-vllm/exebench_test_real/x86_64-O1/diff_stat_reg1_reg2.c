#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float DAT_00102000 = 0.0f;
float DAT_00102004 = 1.0f;
float DAT_00102008 = 0.5f;

float diff_stat_reg1_reg2(float param_1, float param_2, float param_3, float param_4, float param_5,
                          long param_6, long param_7, int param_8, int param_9)
{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;

  fVar9 = DAT_00102000;
  if (100 < param_8) {
    lVar4 = (long)(param_8 * 0x32) * 4 + 200;
    fVar11 = 0.0f;
    fVar8 = 0.0f;
    iVar7 = 0x32;
    do {
      iVar6 = (int)((double)((float)iVar7 * param_1 + param_2) + DAT_00102008);
      iVar5 = (int)((double)((float)iVar7 * param_3 + param_4) + DAT_00102008);
      if (100 < param_9) {
        iVar1 = iVar5 + 0x32;
        iVar2 = iVar6 + iVar7 + iVar1 * param_8;
        iVar6 = iVar6 + iVar7;
        lVar3 = lVar4;
        do {
          if ((((*(int *)(param_6 + lVar3) == 1) && (-1 < iVar6)) && (iVar6 < param_8)) &&
              (((-1 < iVar1 && (iVar1 < param_9)) && (*(int *)(param_6 + (long)iVar2 * 4) == 2)))) {
            fVar10 = param_5 * *(float *)(param_7 + (long)iVar2 * 4) - *(float *)(param_7 + lVar3);
            fVar8 = fVar8 + fVar10 * fVar10;
            fVar11 = fVar11 + DAT_00102004;
          }
          iVar2 = iVar2 + param_8;
          iVar1 = iVar1 + 1;
          lVar3 = lVar3 + (long)param_8 * 4;
        } while (iVar1 != iVar5 + param_9 - 0x32);
      }
      iVar7 = iVar7 + 1;
      lVar4 = lVar4 + 4;
    } while (iVar7 != param_8 - 0x32);
    if (0.0f < fVar11) {
      fVar9 = fVar8 / fVar11;
    }
  }
  return fVar9;
}
