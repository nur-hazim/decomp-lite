#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float DAT_00102000 = 0.0f;

void DFT32(float *param_1, long param_2)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pfVar2 = param_1;
  do {
    fVar8 = *pfVar2 + pfVar2[1];
    fVar6 = *pfVar2 - pfVar2[1];
    fVar9 = pfVar2[2] + pfVar2[3];
    fVar7 = pfVar2[2] - pfVar2[3];
    *pfVar2 = fVar8 + fVar9;
    pfVar2[2] = fVar8 - fVar9;
    pfVar2[1] = fVar6 + fVar7;
    pfVar2[3] = fVar6 - fVar7;
    fVar6 = DAT_00102000;
    pfVar2 = pfVar2 + 4;
    pfVar1 = param_1;
  } while (pfVar2 != param_1 + 0x20);
  do {
    fVar7 = *pfVar1;
    *pfVar1 = fVar7 + pfVar1[4];
    pfVar1[4] = fVar7 - pfVar1[4];
    fVar7 = pfVar1[2];
    pfVar1[2] = fVar7 + pfVar1[6];
    pfVar1[6] = fVar7 - pfVar1[6];
    fVar7 = pfVar1[1];
    fVar9 = (pfVar1[5] + pfVar1[7]) * fVar6;
    fVar8 = (pfVar1[5] - pfVar1[7]) * fVar6;
    pfVar1[1] = fVar7 + fVar9;
    pfVar1[5] = fVar7 - fVar9;
    fVar7 = pfVar1[3];
    pfVar1[3] = fVar8 + fVar7;
    pfVar1[7] = fVar7 - fVar8;
    pfVar1 = pfVar1 + 8;
  } while (pfVar1 != param_1 + 0x20);
  iVar5 = 0;
  pfVar2 = param_1;
  do {
    fVar6 = *pfVar2;
    *pfVar2 = fVar6 + pfVar2[8];
    pfVar2[8] = fVar6 - pfVar2[8];
    fVar6 = pfVar2[4];
    pfVar2[4] = fVar6 + pfVar2[0xc];
    pfVar2[0xc] = fVar6 - pfVar2[0xc];
    pfVar1 = (float *)(param_2 + 0x28);
    pfVar3 = pfVar2;
    pfVar4 = pfVar2;
    do {
      fVar6 = pfVar3[1];
      fVar7 = pfVar4[7];
      fVar9 = pfVar3[9] * *pfVar1 + pfVar4[0xf] * pfVar1[-8];
      fVar8 = pfVar3[9] * pfVar1[-8] - pfVar4[0xf] * *pfVar1;
      pfVar3[1] = fVar6 + fVar9;
      pfVar3[9] = fVar6 - fVar9;
      pfVar4[7] = fVar7 + fVar8;
      pfVar4[0xf] = fVar7 - fVar8;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 - 1;
      pfVar1 = pfVar1 + 2;
    } while (pfVar1 != (float *)(param_2 + 0x40));
    iVar5 = iVar5 + 0x10;
    pfVar2 = pfVar2 + 0x10;
  } while (iVar5 != 0x20);
  fVar6 = *param_1;
  *param_1 = fVar6 + param_1[0x10];
  param_1[0x10] = fVar6 - param_1[0x10];
  fVar6 = param_1[8];
  param_1[8] = fVar6 + param_1[0x18];
  param_1[0x18] = fVar6 - param_1[0x18];
  pfVar2 = param_1 + 0xf;
  pfVar3 = (float *)(param_2 + 0x24);
  pfVar1 = param_1 + 0x11;
  do {
    fVar6 = pfVar1[-0x10];
    fVar7 = *pfVar2;
    fVar9 = *pfVar1 * *pfVar3 + pfVar2[0x10] * pfVar3[-8];
    fVar8 = *pfVar1 * pfVar3[-8] - pfVar2[0x10] * *pfVar3;
    pfVar1[-0x10] = fVar6 + fVar9;
    *pfVar1 = fVar6 - fVar9;
    *pfVar2 = fVar7 + fVar8;
    pfVar2[0x10] = fVar7 - fVar8;
    pfVar2 = pfVar2 - 1;
    pfVar3 = pfVar3 + 1;
    pfVar1 = pfVar1 + 1;
  } while (pfVar2 != param_1 + 8);
}
