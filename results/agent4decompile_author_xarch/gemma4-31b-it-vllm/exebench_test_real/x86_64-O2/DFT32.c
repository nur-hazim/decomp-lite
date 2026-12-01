#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

float DAT_00102000 = 0.70710678118f;

void DFT32(float *param_1, long param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  pfVar14 = param_1;
  do {
    fVar1 = *pfVar14;
    fVar18 = pfVar14[1];
    fVar24 = pfVar14[2];
    fVar2 = pfVar14[3];
    pfVar12 = pfVar14 + 4;
    *pfVar14 = fVar2 + fVar24 + fVar18 + fVar1;
    pfVar14[1] = (fVar24 - fVar2) + (fVar1 - fVar18);
    pfVar14[2] = (fVar18 + fVar1) - (fVar2 + fVar24);
    pfVar14[3] = (fVar1 - fVar18) - (fVar24 - fVar2);
    pfVar14 = pfVar12;
  } while (pfVar12 != param_1 + 0x20);
  fVar1 = param_1[4];
  fVar18 = param_1[6];
  bVar11 = false;
  fVar24 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  fVar4 = param_1[0x13];
  fVar5 = param_1[0x18];
  fVar6 = param_1[0x19];
  fVar7 = param_1[0x1a];
  fVar8 = param_1[0x1b];
  fVar9 = param_1[0xc];
  fVar10 = param_1[0xe];
  fVar23 = (param_1[7] + param_1[5]) * DAT_00102000;
  fVar25 = (param_1[0xf] + param_1[0xd]) * DAT_00102000;
  fVar26 = (param_1[0x17] + param_1[0x15]) * DAT_00102000;
  fVar27 = (param_1[0x1f] + param_1[0x1d]) * DAT_00102000;
  fVar19 = (param_1[5] - param_1[7]) * DAT_00102000;
  fVar20 = (param_1[0xd] - param_1[0xf]) * DAT_00102000;
  fVar21 = (param_1[0x15] - param_1[0x17]) * DAT_00102000;
  fVar22 = (param_1[0x1d] - param_1[0x1f]) * DAT_00102000;
  param_1[4] = *param_1 - fVar1;
  param_1[5] = param_1[1] - fVar23;
  param_1[6] = param_1[2] - fVar18;
  param_1[7] = param_1[3] - fVar19;
  *param_1 = fVar1 + *param_1;
  param_1[1] = fVar23 + param_1[1];
  param_1[2] = fVar18 + param_1[2];
  param_1[3] = fVar19 + param_1[3];
  param_1[0xc] = param_1[8] - fVar9;
  param_1[0xd] = param_1[9] - fVar25;
  param_1[0xe] = param_1[10] - fVar10;
  param_1[0xf] = param_1[0xb] - fVar20;
  param_1[8] = fVar9 + param_1[8];
  param_1[9] = fVar25 + param_1[9];
  param_1[10] = fVar10 + param_1[10];
  param_1[0xb] = fVar20 + param_1[0xb];
  param_1[0x10] = param_1[0x14] + fVar24;
  param_1[0x11] = fVar26 + fVar2;
  param_1[0x12] = param_1[0x16] + fVar3;
  param_1[0x13] = fVar21 + fVar4;
  param_1[0x14] = fVar24 - param_1[0x14];
  param_1[0x15] = fVar2 - fVar26;
  param_1[0x16] = fVar3 - param_1[0x16];
  param_1[0x17] = fVar4 - fVar21;
  param_1[0x18] = param_1[0x1c] + fVar5;
  param_1[0x19] = fVar27 + fVar6;
  param_1[0x1a] = param_1[0x1e] + fVar7;
  param_1[0x1b] = fVar22 + fVar8;
  param_1[0x1c] = fVar5 - param_1[0x1c];
  param_1[0x1d] = fVar6 - fVar27;
  param_1[0x1e] = fVar7 - param_1[0x1e];
  param_1[0x1f] = fVar8 - fVar22;
  pfVar14 = param_1;
  while( true ) {
    fVar1 = pfVar14[8];
    fVar18 = pfVar14[0xc];
    pfVar14[8] = *pfVar14 - fVar1;
    *pfVar14 = *pfVar14 + fVar1;
    pfVar14[0xc] = pfVar14[4] - fVar18;
    pfVar14[4] = pfVar14[4] + fVar18;
    pfVar12 = pfVar14;
    pfVar15 = pfVar14;
    pfVar16 = (float *)((char *)param_2 + 0x28);
    do {
      pfVar17 = pfVar16 + 2;
      pfVar13 = pfVar12 + 1;
      fVar1 = pfVar15[7];
      fVar24 = pfVar12[9] * *pfVar16 + pfVar15[0xf] * pfVar16[-8];
      fVar18 = pfVar12[9] * pfVar16[-8] - pfVar15[0xf] * *pfVar16;
      pfVar12[9] = *pfVar13 - fVar24;
      *pfVar13 = *pfVar13 + fVar24;
      pfVar15[0xf] = fVar1 - fVar18;
      pfVar15[7] = fVar1 + fVar18;
      pfVar12 = pfVar13;
      pfVar15 = pfVar15 - 1;
      pfVar16 = pfVar17;
    } while (pfVar17 != (float *)((char *)param_2 + 0x40));
    pfVar14 = pfVar14 + 0x10;
    if (bVar11) break;
    bVar11 = true;
  }
  fVar1 = param_1[0x10];
  pfVar16 = param_1 + 8;
  fVar18 = param_1[0x18];
  param_1[0x10] = *param_1 - fVar1;
  *param_1 = *param_1 + fVar1;
  param_1[0x18] = *pfVar16 - fVar18;
  *pfVar16 = *pfVar16 + fVar18;
  pfVar14 = param_1 + 0xf;
  pfVar12 = param_1 + 0x11;
  pfVar15 = (float *)((char *)param_2 + 0x24);
  do {
    pfVar13 = pfVar14 - 1;
    fVar1 = *pfVar14;
    fVar24 = *pfVar12 * *pfVar15 + pfVar14[0x10] * pfVar15[-8];
    fVar18 = *pfVar12 * pfVar15[-8] - pfVar14[0x10] * *pfVar15;
    *pfVar12 = pfVar12[-0x10] - fVar24;
    pfVar12[-0x10] = pfVar12[-0x10] + fVar24;
    pfVar14[0x10] = fVar1 - fVar18;
    *pfVar14 = fVar1 + fVar18;
    pfVar14 = pfVar13;
    pfVar12 = pfVar12 + 1;
    pfVar15 = pfVar15 + 1;
  } while (pfVar16 != pfVar13);
}
