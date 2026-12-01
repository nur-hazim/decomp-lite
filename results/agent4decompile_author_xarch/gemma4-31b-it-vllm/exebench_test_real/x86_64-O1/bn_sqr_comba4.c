#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void bn_sqr_comba4(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar7 = *param_2 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar4 = uVar7 * uVar5;
  iVar1 = (int)uVar5;
  uVar5 = uVar4 * 0x20000 & 0x1fffe0000;
  iVar11 = (int)uVar7;
  uVar12 = (ulong)(uint)(iVar11 * iVar11 + (int)uVar5);
  *param_1 = uVar12;
  uVar17 = param_2[1] & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar15 = *param_2 & 0xffff;
  uVar7 = *param_2 >> 0x10 & 0xffff;
  uVar16 = uVar15 * uVar6;
  lVar9 = uVar6 * uVar7;
  uVar3 = (int)uVar17 * (int)uVar7 + (int)uVar16;
  if (uVar3 < uVar16) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar7 = uVar17 * uVar15 + (ulong)(uVar3 * 0x10000);
  uVar6 = lVar9 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar7 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  uVar3 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar7 & 0x80000000) == 0);
  uVar8 = (int)uVar7 * 2;
  uVar5 = (ulong)((int)(uVar4 >> 0xf) + iVar1 * iVar1 + (uint)(uVar12 < uVar5) + uVar8);
  if (uVar5 < uVar8) {
    uVar4 = uVar6 + 1;
    if ((int)uVar4 == 0) {
      uVar3 = uVar3 + 1;
    }
    else {
      uVar6 = uVar4 & 0xffffffff;
      if (uVar4 <= uVar6) goto LAB_001011f1;
    }
    uVar6 = uVar4 & 0xffffffff;
    uVar3 = uVar3 + 1;
  }
LAB_001011f1:
  param_1[1] = uVar5;
  uVar12 = param_2[1] & 0xffff;
  uVar5 = param_2[1] >> 0x10 & 0xffff;
  uVar4 = uVar12 * uVar5;
  uVar7 = uVar4 * 0x20000 & 0x1fffe0000;
  iVar11 = (int)uVar12;
  uVar8 = iVar11 * iVar11 + (int)uVar7;
  uVar10 = uVar8 + (int)uVar6;
  uVar5 = uVar5 * uVar5 + (uVar4 >> 0xf) + (ulong)(uVar8 < uVar7) +
          (ulong)((ulong)uVar10 < (ulong)uVar8);
  uVar3 = (int)uVar5 + uVar3;
  uVar8 = (uint)param_2[2] & 0xffff;
  uVar7 = param_2[2] >> 0x10 & 0xffff;
  uVar12 = *param_2 & 0xffff;
  uVar4 = *param_2 >> 0x10 & 0xffff;
  uVar6 = uVar12 * uVar7;
  lVar9 = uVar7 * uVar4;
  uVar2 = uVar8 * (int)uVar4 + (int)uVar6;
  if (uVar2 < uVar6) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar8 * (int)uVar12 + uVar2 * 0x10000;
  uVar4 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar8 = ((uVar3 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar4 = (ulong)(uVar10 + uVar13 * 2);
  if ((uVar4 < uVar13 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar8 = uVar8 + 1;
LAB_001012ee:
    uVar8 = uVar8 + 1;
  }
  else {
    uVar3 = (int)uVar5 + uVar3;
    if (uVar3 < uVar5) goto LAB_001012ee;
  }
  param_1[2] = uVar4;
  uVar2 = (uint)param_2[3] & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar4 = *param_2 >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar4;
  uVar10 = uVar2 * (int)uVar4 + (int)uVar12;
  if (uVar10 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar2 * (int)uVar7 + uVar10 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar10 >> 0x10) + (ulong)(uVar13 < uVar10 * 0x10000);
  uVar2 = (uint)(uVar5 >> 0x1f) & 1;
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar3 = uVar13 * 2 + uVar3;
  if ((uVar3 < uVar13 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar2 = uVar2 + 1;
LAB_00101393:
    uVar2 = uVar2 + 1;
  }
  else {
    uVar8 = (int)uVar5 + uVar8;
    if (uVar8 < uVar5) goto LAB_00101393;
  }
  uVar10 = (uint)param_2[2] & 0xffff;
  uVar4 = param_2[2] >> 0x10 & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar5 = param_2[1] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar4;
  lVar9 = uVar4 * uVar5;
  uVar13 = uVar10 * (int)uVar5 + (int)uVar12;
  if (uVar13 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar10 = uVar10 * (int)uVar7 + uVar13 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar13 >> 0x10) + (ulong)(uVar10 < uVar13 * 0x10000);
  iVar11 = (uVar2 + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar10 & 0x80000000) == 0);
  uVar4 = (ulong)(uVar3 + uVar10 * 2);
  if ((uVar4 < uVar10 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00101438:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar5 + uVar8;
    if (uVar8 < uVar5) goto LAB_00101438;
  }
  param_1[3] = uVar4;
  uVar12 = param_2[2] & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar4 = uVar12 * uVar5;
  uVar7 = uVar4 * 0x20000 & 0x1fffe0000;
  iVar1 = (int)uVar12;
  uVar13 = iVar1 * iVar1 + (int)uVar7;
  uVar5 = uVar5 * uVar5 + (uVar4 >> 0xf) + (ulong)(uVar13 < uVar7) +
          (ulong)((ulong)(uVar13 + uVar8) < (ulong)uVar13);
  uVar10 = (int)uVar5 + iVar11;
  uVar3 = (uint)param_2[3] & 0xffff;
  uVar7 = param_2[3] >> 0x10 & 0xffff;
  uVar12 = param_2[1] & 0xffff;
  uVar4 = param_2[1] >> 0x10 & 0xffff;
  uVar6 = uVar12 * uVar7;
  lVar9 = uVar7 * uVar4;
  uVar2 = uVar3 * (int)uVar4 + (int)uVar6;
  if (uVar2 < uVar6) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar14 = uVar3 * (int)uVar12 + uVar2 * 0x10000;
  uVar4 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar14 < uVar2 * 0x10000);
  uVar3 = ((uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar14 & 0x80000000) == 0);
  uVar4 = (ulong)(uVar13 + uVar8 + uVar14 * 2);
  if ((uVar4 < uVar14 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar3 = uVar3 + 1;
LAB_0010153c:
    uVar3 = uVar3 + 1;
  }
  else {
    uVar10 = (int)uVar5 + uVar10;
    if (uVar10 < uVar5) goto LAB_0010153c;
  }
  param_1[4] = uVar4;
  uVar8 = (uint)param_2[3] & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar4 = param_2[2] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar4;
  uVar2 = uVar8 * (int)uVar4 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar8 * (int)uVar7 + uVar2 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar8 = (uint)(uVar5 >> 0x1f) & 1;
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar4 = (ulong)(uVar13 * 2 + uVar10);
  if ((uVar4 < uVar13 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar8 = uVar8 + 1;
  }
  else {
    uVar3 = (int)uVar5 + uVar3;
    if (uVar5 <= uVar3) goto LAB_001015e7;
  }
  uVar8 = uVar8 + 1;
LAB_001015e7:
  param_1[5] = uVar4;
  uVar7 = param_2[3] & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar4 = uVar7 * uVar5;
  iVar1 = (int)uVar5;
  uVar5 = uVar4 * 0x20000 & 0x1fffe0000;
  iVar11 = (int)uVar7;
  uVar2 = iVar11 * iVar11 + (int)uVar5;
  param_1[6] = (ulong)(uVar2 + uVar3);
  param_1[7] = (ulong)(iVar1 * iVar1 + (int)(uVar4 >> 0xf) + (uint)(uVar2 < uVar5) + uVar8 +
                      (uint)((ulong)(uVar2 + uVar3) < (ulong)uVar2));
  return;
}
