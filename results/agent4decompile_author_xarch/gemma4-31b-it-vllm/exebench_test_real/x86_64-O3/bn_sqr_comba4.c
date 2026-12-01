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
  ulong uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar7 = *param_2 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar4 = uVar7 * uVar5;
  iVar11 = (int)uVar7;
  iVar1 = (int)uVar5;
  uVar5 = uVar4 * 0x20000 & 0x1fffe0000;
  uVar8 = (ulong)(uint)(iVar11 * iVar11 + (int)uVar5);
  *param_1 = uVar8;
  uVar17 = param_2[1] & 0xffff;
  uVar15 = *param_2 & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar7 = *param_2 >> 0x10 & 0xffff;
  uVar16 = uVar15 * uVar6;
  lVar9 = uVar6 * uVar7;
  uVar3 = (int)uVar17 * (int)uVar7 + (int)uVar16;
  if (uVar3 < uVar16) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar7 = uVar17 * uVar15 + (ulong)(uVar3 * 0x10000);
  uVar6 = lVar9 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar7 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  uVar3 = (int)uVar7 * 2;
  uVar5 = (ulong)((int)(uVar4 >> 0xf) + iVar1 * iVar1 + (uint)(uVar8 < uVar5) + uVar3);
  uVar12 = (uint)(uVar6 >> 0x1f) & 1;
  uVar4 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar7 & 0x80000000) == 0);
  if (uVar5 < uVar3) {
    uVar7 = uVar4 + 1;
    uVar4 = uVar7 & 0xffffffff;
    if ((int)uVar7 == 0) {
      uVar12 = uVar12 + 1;
    }
    else if (uVar7 <= uVar4) goto LAB_001011f1;
    uVar12 = uVar12 + 1;
  }
LAB_001011f1:
  param_1[1] = uVar5;
  uVar8 = param_2[1] & 0xffff;
  uVar5 = param_2[1] >> 0x10 & 0xffff;
  uVar7 = uVar8 * uVar5;
  iVar11 = (int)uVar8;
  uVar8 = uVar7 * 0x20000 & 0x1fffe0000;
  uVar3 = iVar11 * iVar11 + (int)uVar8;
  uVar10 = uVar3 + (int)uVar4;
  uVar5 = uVar5 * uVar5 + (uVar7 >> 0xf) + (ulong)(uVar3 < uVar8) +
          (ulong)((ulong)uVar10 < (ulong)uVar3);
  uVar12 = uVar12 + (int)uVar5;
  uVar3 = (uint)param_2[2] & 0xffff;
  uVar8 = *param_2 & 0xffff;
  uVar7 = param_2[2] >> 0x10 & 0xffff;
  uVar4 = *param_2 >> 0x10 & 0xffff;
  uVar6 = uVar8 * uVar7;
  lVar9 = uVar7 * uVar4;
  uVar2 = uVar3 * (int)uVar4 + (int)uVar6;
  if (uVar2 < uVar6) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar3 * (int)uVar8 + uVar2 * 0x10000;
  uVar4 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar3 = ((uVar12 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar7 = (ulong)(uVar10 + uVar13 * 2);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  if ((uVar7 < uVar13 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar3 = uVar3 + 1;
LAB_00101664:
    uVar3 = uVar3 + 1;
  }
  else {
    uVar12 = uVar12 + (int)uVar5;
    if (uVar12 < uVar5) goto LAB_00101664;
  }
  param_1[2] = uVar7;
  uVar2 = (uint)param_2[3] & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar4 = *param_2 >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar4;
  uVar10 = uVar2 * (int)uVar4 + (int)uVar8;
  if (uVar10 < uVar8) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar2 * (int)uVar7 + uVar10 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar10 >> 0x10) + (ulong)(uVar13 < uVar10 * 0x10000);
  uVar2 = (uint)(uVar5 >> 0x1f) & 1;
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar12 = uVar12 + uVar13 * 2;
  if ((uVar12 < uVar13 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar2 = uVar2 + 1;
LAB_00101654:
    uVar2 = uVar2 + 1;
  }
  else {
    uVar3 = uVar3 + (int)uVar5;
    if (uVar3 < uVar5) goto LAB_00101654;
  }
  uVar10 = (uint)param_2[2] & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar4 = param_2[2] >> 0x10 & 0xffff;
  uVar5 = param_2[1] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar4;
  lVar9 = uVar4 * uVar5;
  uVar13 = uVar10 * (int)uVar5 + (int)uVar8;
  if (uVar13 < uVar8) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar10 = uVar10 * (int)uVar7 + uVar13 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar13 >> 0x10) + (ulong)(uVar10 < uVar13 * 0x10000);
  iVar11 = (uVar2 + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar4 = (ulong)(uVar12 + uVar10 * 2);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar10 & 0x80000000) == 0);
  if ((uVar4 < uVar10 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00101674:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar3 = uVar3 + (int)uVar5;
    if (uVar3 < uVar5) goto LAB_00101674;
  }
  param_1[3] = uVar4;
  uVar7 = param_2[2] & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar4 = uVar7 * uVar5;
  iVar1 = (int)uVar7;
  uVar7 = uVar4 * 0x20000 & 0x1fffe0000;
  uVar13 = iVar1 * iVar1 + (int)uVar7;
  uVar5 = uVar5 * uVar5 + (uVar4 >> 0xf) + (ulong)(uVar13 < uVar7) +
          (ulong)((ulong)(uVar13 + uVar3) < (ulong)uVar13);
  uVar12 = (uint)param_2[3] & 0xffff;
  uVar10 = iVar11 + (int)uVar5;
  uVar8 = param_2[1] & 0xffff;
  uVar7 = param_2[3] >> 0x10 & 0xffff;
  uVar4 = param_2[1] >> 0x10 & 0xffff;
  uVar6 = uVar8 * uVar7;
  lVar9 = uVar7 * uVar4;
  uVar2 = uVar12 * (int)uVar4 + (int)uVar6;
  if (uVar2 < uVar6) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar14 = uVar12 * (int)uVar8 + uVar2 * 0x10000;
  uVar4 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar14 < uVar2 * 0x10000);
  uVar12 = ((uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar7 = (ulong)(uVar13 + uVar3 + uVar14 * 2);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar14 & 0x80000000) == 0);
  if ((uVar7 < uVar14 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar12 = uVar12 + 1;
LAB_00101644:
    uVar12 = uVar12 + 1;
  }
  else {
    uVar10 = uVar10 + (int)uVar5;
    if (uVar10 < uVar5) goto LAB_00101644;
  }
  param_1[4] = uVar7;
  uVar3 = (uint)param_2[3] & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar4 = param_2[2] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar4;
  uVar2 = uVar3 * (int)uVar4 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar3 * (int)uVar7 + uVar2 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar3 = (uint)(uVar5 >> 0x1f) & 1;
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar4 = (ulong)(uVar10 + uVar13 * 2);
  if ((uVar4 < uVar13 * 2) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar3 = uVar3 + 1;
  }
  else {
    uVar12 = uVar12 + (int)uVar5;
    if (uVar5 <= uVar12) goto LAB_001015e5;
  }
  uVar3 = uVar3 + 1;
LAB_001015e5:
  param_1[5] = uVar4;
  uVar7 = param_2[3] & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar4 = uVar7 * uVar5;
  iVar11 = (int)uVar7;
  iVar1 = (int)uVar5;
  uVar5 = uVar4 * 0x20000 & 0x1fffe0000;
  uVar2 = iVar11 * iVar11 + (int)uVar5;
  param_1[6] = (ulong)(uVar2 + uVar12);
  param_1[7] = (ulong)(iVar1 * iVar1 + (int)(uVar4 >> 0xf) + (uint)(uVar2 < uVar5) + uVar3 +
                      (uint)((ulong)(uVar2 + uVar12) < (ulong)uVar2));
  return;
}
