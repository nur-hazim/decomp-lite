#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

float DAT_00102000 = 0.0f;

void DFT32(float *param_1, long param_2)
{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar2 = param_1;
  do {
    pfVar4 = pfVar2 + 4;
    fVar7 = *pfVar2 - pfVar2[1];
    fVar9 = *pfVar2 + pfVar2[1];
    fVar8 = pfVar2[2] - pfVar2[3];
    fVar10 = pfVar2[2] + pfVar2[3];
    pfVar2[2] = fVar9 - fVar10;
    *pfVar2 = fVar9 + fVar10;
    pfVar2[3] = fVar7 - fVar8;
    pfVar2[1] = fVar7 + fVar8;
    fVar7 = DAT_00102000;
    pfVar3 = param_1;
    pfVar2 = pfVar4;
  } while (param_1 + 0x20 != pfVar4);
  do {
    fVar8 = pfVar3[4];
    pfVar2 = pfVar3 + 8;
    fVar9 = pfVar3[6];
    pfVar3[4] = *pfVar3 - fVar8;
    *pfVar3 = *pfVar3 + fVar8;
    pfVar3[6] = pfVar3[2] - fVar9;
    pfVar3[2] = pfVar3[2] + fVar9;
    fVar9 = (pfVar3[5] - pfVar3[7]) * fVar7;
    fVar10 = (pfVar3[5] + pfVar3[7]) * fVar7;
    pfVar3[5] = pfVar3[1] - fVar10;
    fVar8 = pfVar3[3];
    pfVar3[1] = pfVar3[1] + fVar10;
    pfVar3[3] = fVar9 + fVar8;
    pfVar3[7] = fVar8 - fVar9;
    pfVar3 = pfVar2;
  } while (param_1 + 0x20 != pfVar2);
  bVar1 = false;
  pfVar2 = param_1;
  while( true ) {
    fVar7 = pfVar2[8];
    lVar6 = 0;
    fVar8 = pfVar2[0xc];
    pfVar2[8] = *pfVar2 - fVar7;
    *pfVar2 = *pfVar2 + fVar7;
    pfVar2[0xc] = pfVar2[4] - fVar8;
    pfVar2[4] = pfVar2[4] + fVar8;
    pfVar3 = pfVar2;
    pfVar4 = pfVar2;
    do {
      pfVar5 = pfVar4 + 1;
      fVar7 = *(float *)(param_2 + 8 + lVar6);
      fVar8 = *(float *)(param_2 + 0x28 + lVar6);
      lVar6 = lVar6 + 8;
      fVar9 = pfVar3[7];
      fVar10 = pfVar4[9] * fVar8 + pfVar3[0xf] * fVar7;
      fVar7 = pfVar4[9] * fVar7 - pfVar3[0xf] * fVar8;
      pfVar4[9] = *pfVar5 - fVar10;
      *pfVar5 = *pfVar5 + fVar10;
      pfVar3[0xf] = fVar9 - fVar7;
      pfVar3[7] = fVar9 + fVar7;
      pfVar3 = pfVar3 - 1;
      pfVar4 = pfVar5;
    } while (lVar6 != 0x18);
    pfVar2 = pfVar2 + 0x10;
    if (bVar1) break;
    bVar1 = true;
  }
  fVar7 = param_1[0x10];
  lVar6 = 4;
  fVar8 = param_1[0x18];
  param_1[0x10] = *param_1 - fVar7;
  *param_1 = *param_1 + fVar7;
  param_1[0x18] = param_1[8] - fVar8;
  param_1[8] = param_1[8] + fVar8;
  pfVar2 = param_1 + 0xf;
  do {
    fVar7 = *(float *)((long)param_1 + lVar6 + 0x40);
    fVar8 = *(float *)(param_2 + 0x20 + lVar6);
    fVar9 = *pfVar2;
    fVar10 = fVar7 * fVar8 + pfVar2[0x10] * *(float *)(param_2 + lVar6);
    fVar7 = fVar7 * *(float *)(param_2 + lVar6) - pfVar2[0x10] * fVar8;
    *(float *)((long)param_1 + lVar6 + 0x40) = *(float *)((long)param_1 + lVar6) - fVar10;
    *(float *)((long)param_1 + lVar6) = *(float *)((long)param_1 + lVar6) + fVar10;
    lVar6 = lVar6 + 4;
    pfVar2[0x10] = fVar9 - fVar7;
    *pfVar2 = fVar9 + fVar7;
    pfVar2 = pfVar2 - 1;
  } while (lVar6 != 0x20);
}
