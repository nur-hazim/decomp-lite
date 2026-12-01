#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

double DAT_00102000 = 1.0;

void smooth_gaps(float param_1, long param_2, int param_3, uint param_4)
{
  double dVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  
  dVar1 = DAT_00102000;
  iVar4 = param_4 - ((param_4 & 1) == 0);
  iVar2 = iVar4 / 2;
  lVar3 = param_2 + (long)(iVar2 << 6) * 4;
  for (iVar5 = iVar2; iVar5 < param_3 - iVar2; iVar5 = iVar5 + 1) {
    fVar9 = 0.0;
    lVar6 = param_2;
    fVar8 = fVar9;
    fVar10 = fVar9;
    for (iVar7 = -iVar2; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      fVar10 = fVar10 + *(float *)(lVar6 + 0x6c) * param_1;
      fVar8 = fVar8 + *(float *)(lVar6 + 0x70) * param_1;
      fVar9 = fVar9 + *(float *)(lVar6 + 0x74) * param_1;
      lVar6 = lVar6 + 0x100;
    }
    fVar11 = (float)iVar4;
    dVar12 = dVar1 - (double)param_1;
    param_2 = param_2 + 0x100;
    *(float *)(lVar3 + 0x6c) =
         (float)((double)*(float *)(lVar3 + 0x6c) * dVar12 + (double)(fVar10 / fVar11));
    *(float *)(lVar3 + 0x70) =
         (float)((double)*(float *)(lVar3 + 0x70) * dVar12 + (double)(fVar8 / fVar11));
    *(float *)(lVar3 + 0x74) =
         (float)((double)*(float *)(lVar3 + 0x74) * dVar12 + (double)(fVar9 / fVar11));
    lVar3 = lVar3 + 0x100;
  }
}
