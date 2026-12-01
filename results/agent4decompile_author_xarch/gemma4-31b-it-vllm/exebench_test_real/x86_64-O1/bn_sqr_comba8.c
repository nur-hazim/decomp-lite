#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void bn_sqr_comba8(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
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
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar5 = uVar7 * uVar6;
  iVar1 = (int)uVar6;
  uVar6 = uVar5 * 0x20000 & 0x1fffe0000;
  iVar11 = (int)uVar7;
  uVar12 = (ulong)(uint)(iVar11 * iVar11 + (int)uVar6);
  *param_1 = uVar12;
  uVar17 = param_2[1] & 0xffff;
  uVar3 = param_2[1] >> 0x10 & 0xffff;
  uVar15 = *param_2 & 0xffff;
  uVar7 = *param_2 >> 0x10 & 0xffff;
  uVar16 = uVar15 * uVar3;
  lVar9 = uVar3 * uVar7;
  uVar4 = (int)uVar17 * (int)uVar7 + (int)uVar16;
  if (uVar4 < uVar16) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar7 = uVar17 * uVar15 + (ulong)(uVar4 * 0x10000);
  uVar3 = lVar9 + (ulong)(uVar4 >> 0x10) + (ulong)((uVar7 & 0xffffffff) < (ulong)(uVar4 * 0x10000));
  uVar4 = (uint)(uVar3 >> 0x1f) & 1;
  uVar3 = ((ulong)(uint)((int)uVar3 * 2) + 1) - (ulong)((uVar7 & 0x80000000) == 0);
  uVar8 = (int)uVar7 * 2;
  uVar6 = (ulong)((int)(uVar5 >> 0xf) + iVar1 * iVar1 + (uint)(uVar12 < uVar6) + uVar8);
  if (uVar6 < uVar8) {
    uVar5 = uVar3 + 1;
    if ((int)uVar5 == 0) {
      uVar4 = uVar4 + 1;
    }
    else {
      uVar3 = uVar5 & 0xffffffff;
      if (uVar5 <= uVar3) goto LAB_001011ee;
    }
    uVar3 = uVar5 & 0xffffffff;
    uVar4 = uVar4 + 1;
  }
LAB_001011ee:
  param_1[1] = uVar6;
  uVar12 = param_2[1] & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = uVar12 * uVar6;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  iVar11 = (int)uVar12;
  uVar8 = iVar11 * iVar11 + (int)uVar7;
  uVar10 = uVar8 + (int)uVar3;
  uVar6 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar8 < uVar7) +
          (ulong)((ulong)uVar10 < (ulong)uVar8);
  uVar4 = (int)uVar6 + uVar4;
  uVar8 = (uint)param_2[2] & 0xffff;
  uVar7 = param_2[2] >> 0x10 & 0xffff;
  uVar12 = *param_2 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar3 = uVar12 * uVar7;
  lVar9 = uVar7 * uVar5;
  uVar2 = uVar8 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar8 * (int)uVar12 + uVar2 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar8 = ((uVar4 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar10 + uVar13 * 2);
  if ((uVar5 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar8 = uVar8 + 1;
LAB_001012eb:
    uVar8 = uVar8 + 1;
  }
  else {
    uVar4 = (int)uVar6 + uVar4;
    if (uVar4 < uVar6) goto LAB_001012eb;
  }
  param_1[2] = uVar5;
  uVar2 = (uint)param_2[3] & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar6;
  lVar9 = uVar6 * uVar5;
  uVar10 = uVar2 * (int)uVar5 + (int)uVar12;
  if (uVar10 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar2 * (int)uVar7 + uVar10 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar10 >> 0x10) + (ulong)(uVar13 < uVar10 * 0x10000);
  uVar2 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar4 = uVar13 * 2 + uVar4;
  if ((uVar4 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar2 = uVar2 + 1;
LAB_00101390:
    uVar2 = uVar2 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00101390;
  }
  uVar10 = (uint)param_2[2] & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar13 = uVar10 * (int)uVar6 + (int)uVar12;
  if (uVar13 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar10 = uVar10 * (int)uVar7 + uVar13 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar13 >> 0x10) + (ulong)(uVar10 < uVar13 * 0x10000);
  iVar11 = (uVar2 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar10 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar10 * 2);
  if ((uVar5 < uVar10 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00101435:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00101435;
  }
  param_1[3] = uVar5;
  uVar12 = param_2[2] & 0xffff;
  uVar6 = param_2[2] >> 0x10 & 0xffff;
  uVar5 = uVar12 * uVar6;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  iVar1 = (int)uVar12;
  uVar13 = iVar1 * iVar1 + (int)uVar7;
  uVar6 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar13 < uVar7) +
          (ulong)((ulong)(uVar13 + uVar8) < (ulong)uVar13);
  uVar10 = (int)uVar6 + iVar11;
  uVar4 = (uint)param_2[3] & 0xffff;
  uVar7 = param_2[3] >> 0x10 & 0xffff;
  uVar12 = param_2[1] & 0xffff;
  uVar5 = param_2[1] >> 0x10 & 0xffff;
  uVar3 = uVar12 * uVar7;
  lVar9 = uVar7 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar14 = uVar4 * (int)uVar12 + uVar2 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar14 < uVar2 * 0x10000);
  iVar11 = ((uVar10 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar14 & 0x80000000) == 0);
  uVar4 = uVar13 + uVar8 + uVar14 * 2;
  if ((uVar4 < uVar14 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00101539:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_00101539;
  }
  uVar8 = (uint)param_2[4] & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar8 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar8 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar8 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar13 * 2);
  if ((uVar5 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar8 = uVar8 + 1;
LAB_001015de:
    uVar8 = uVar8 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_001015de;
  }
  param_1[4] = uVar5;
  uVar4 = (uint)param_2[5] & 0xffff;
  uVar6 = param_2[5] >> 0x10 & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar6;
  lVar9 = uVar6 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar4 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar10 = uVar13 * 2 + uVar10;
  if ((uVar10 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar4 = uVar4 + 1;
LAB_00101684:
    uVar4 = uVar4 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00101684;
  }
  uVar2 = (uint)param_2[4] & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar13 = uVar2 * (int)uVar6 + (int)uVar12;
  if (uVar13 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar2 = uVar2 * (int)uVar7 + uVar13 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar13 >> 0x10) + (ulong)(uVar2 < uVar13 * 0x10000);
  iVar11 = (uVar4 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar2 & 0x80000000) == 0);
  uVar10 = uVar10 + uVar2 * 2;
  if ((uVar10 < uVar2 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_0010172c:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_0010172c;
  }
  uVar4 = (uint)param_2[3] & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar6 = param_2[2] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar4 < uVar2 * 0x10000);
  iVar11 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar10 + uVar4 * 2);
  if ((uVar5 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_001017d4:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_001017d4;
  }
  param_1[5] = uVar5;
  uVar12 = param_2[3] & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar5 = uVar12 * uVar6;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  iVar1 = (int)uVar12;
  uVar13 = iVar1 * iVar1 + (int)uVar7;
  uVar6 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar13 < uVar7) +
          (ulong)((ulong)(uVar13 + uVar8) < (ulong)uVar13);
  uVar10 = (int)uVar6 + iVar11;
  uVar4 = (uint)param_2[4] & 0xffff;
  uVar7 = param_2[4] >> 0x10 & 0xffff;
  uVar12 = param_2[2] & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar3 = uVar12 * uVar7;
  lVar9 = uVar7 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar14 = uVar4 * (int)uVar12 + uVar2 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar14 < uVar2 * 0x10000);
  iVar11 = ((uVar10 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar14 & 0x80000000) == 0);
  uVar4 = uVar13 + uVar8 + uVar14 * 2;
  if ((uVar4 < uVar14 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_001018d6:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_001018d6;
  }
  uVar8 = (uint)param_2[5] & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar8 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar8 = uVar8 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar8 < uVar2 * 0x10000);
  iVar11 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar8 & 0x80000000) == 0);
  uVar4 = uVar4 + uVar8 * 2;
  if ((uVar4 < uVar8 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_0010197c:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_0010197c;
  }
  uVar8 = (uint)param_2[6] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar8 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar8 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar8 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar13 * 2);
  if ((uVar5 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar8 = uVar8 + 1;
LAB_00101a21:
    uVar8 = uVar8 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_00101a21;
  }
  param_1[6] = uVar5;
  uVar4 = (uint)param_2[7] & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar6;
  lVar9 = uVar6 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar4 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar10 = uVar13 * 2 + uVar10;
  if ((uVar10 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar4 = uVar4 + 1;
LAB_00101ac7:
    uVar4 = uVar4 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00101ac7;
  }
  uVar2 = (uint)param_2[6] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar13 = uVar2 * (int)uVar6 + (int)uVar12;
  if (uVar13 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar2 = uVar2 * (int)uVar7 + uVar13 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar13 >> 0x10) + (ulong)(uVar2 < uVar13 * 0x10000);
  iVar11 = (uVar4 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar2 & 0x80000000) == 0);
  uVar10 = uVar10 + uVar2 * 2;
  if ((uVar10 < uVar2 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00101b6f:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00101b6f;
  }
  uVar4 = (uint)param_2[5] & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar6 = param_2[2] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar4 < uVar2 * 0x10000);
  iVar11 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  uVar10 = uVar10 + uVar4 * 2;
  if ((uVar10 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00101c17:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00101c17;
  }
  uVar4 = (uint)param_2[4] & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar7 = param_2[3] & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar4 < uVar2 * 0x10000);
  iVar11 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar10 + uVar4 * 2);
  if ((uVar5 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00101cbf:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00101cbf;
  }
  param_1[7] = uVar5;
  uVar12 = param_2[4] & 0xffff;
  uVar6 = param_2[4] >> 0x10 & 0xffff;
  uVar5 = uVar12 * uVar6;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  iVar1 = (int)uVar12;
  uVar13 = iVar1 * iVar1 + (int)uVar7;
  uVar6 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar13 < uVar7) +
          (ulong)((ulong)(uVar13 + uVar8) < (ulong)uVar13);
  uVar10 = (int)uVar6 + iVar11;
  uVar4 = (uint)param_2[5] & 0xffff;
  uVar7 = param_2[5] >> 0x10 & 0xffff;
  uVar12 = param_2[3] & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar3 = uVar12 * uVar7;
  lVar9 = uVar7 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar14 = uVar4 * (int)uVar12 + uVar2 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar14 < uVar2 * 0x10000);
  iVar11 = ((uVar10 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar14 & 0x80000000) == 0);
  uVar4 = uVar13 + uVar8 + uVar14 * 2;
  if ((uVar4 < uVar14 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00101dc1:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_00101dc1;
  }
  uVar8 = (uint)param_2[6] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar6 = param_2[2] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar8 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar8 = uVar8 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar8 < uVar2 * 0x10000);
  iVar11 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar8 & 0x80000000) == 0);
  uVar4 = uVar4 + uVar8 * 2;
  if ((uVar4 < uVar8 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00101e67:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_00101e67;
  }
  uVar8 = (uint)param_2[7] & 0xffff;
  uVar5 = param_2[7] >> 0x10 & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar8 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar8 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar8 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar13 * 2);
  if ((uVar5 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar8 = uVar8 + 1;
LAB_00101f0d:
    uVar8 = uVar8 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_00101f0d;
  }
  param_1[8] = uVar5;
  uVar4 = (uint)param_2[7] & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar6;
  lVar9 = uVar6 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar4 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar10 = uVar13 * 2 + uVar10;
  if ((uVar10 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar4 = uVar4 + 1;
LAB_00101fb4:
    uVar4 = uVar4 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00101fb4;
  }
  uVar2 = (uint)param_2[6] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar7 = param_2[3] & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar13 = uVar2 * (int)uVar6 + (int)uVar12;
  if (uVar13 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar2 = uVar2 * (int)uVar7 + uVar13 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar13 >> 0x10) + (ulong)(uVar2 < uVar13 * 0x10000);
  iVar11 = (uVar4 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar2 & 0x80000000) == 0);
  uVar10 = uVar10 + uVar2 * 2;
  if ((uVar10 < uVar2 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_0010205c:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_0010205c;
  }
  uVar4 = (uint)param_2[5] & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar7 = param_2[4] & 0xffff;
  uVar6 = param_2[4] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar4 < uVar2 * 0x10000);
  iVar11 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar10 + uVar4 * 2);
  if ((uVar5 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00102104:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00102104;
  }
  param_1[9] = uVar5;
  uVar12 = param_2[5] & 0xffff;
  uVar6 = param_2[5] >> 0x10 & 0xffff;
  uVar5 = uVar12 * uVar6;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  iVar1 = (int)uVar12;
  uVar13 = iVar1 * iVar1 + (int)uVar7;
  uVar5 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar13 < uVar7) +
          (ulong)((ulong)(uVar13 + uVar8) < (ulong)uVar13);
  uVar10 = (int)uVar5 + iVar11;
  uVar4 = (uint)param_2[6] & 0xffff;
  uVar7 = param_2[6] >> 0x10 & 0xffff;
  uVar12 = param_2[4] & 0xffff;
  uVar6 = param_2[4] >> 0x10 & 0xffff;
  uVar3 = uVar12 * uVar7;
  lVar9 = uVar7 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar14 = uVar4 * (int)uVar12 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar14 < uVar2 * 0x10000);
  iVar11 = ((uVar10 < uVar5) + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar14 & 0x80000000) == 0);
  uVar4 = uVar13 + uVar8 + uVar14 * 2;
  if ((uVar4 < uVar14 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_00102208:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_00102208;
  }
  uVar8 = (uint)param_2[7] & 0xffff;
  uVar5 = param_2[7] >> 0x10 & 0xffff;
  uVar7 = param_2[3] & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar2 = uVar8 * (int)uVar6 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar8 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar8 = (iVar11 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar13 * 2);
  if ((uVar5 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar8 = uVar8 + 1;
LAB_001022ae:
    uVar8 = uVar8 + 1;
  }
  else {
    uVar10 = (int)uVar6 + uVar10;
    if (uVar10 < uVar6) goto LAB_001022ae;
  }
  param_1[10] = uVar5;
  uVar4 = (uint)param_2[7] & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar7 = param_2[4] & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar6;
  lVar9 = uVar6 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar13 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar4 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar10 = uVar13 * 2 + uVar10;
  if ((uVar10 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar4 = uVar4 + 1;
LAB_00102354:
    uVar4 = uVar4 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_00102354;
  }
  uVar2 = (uint)param_2[6] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar7 = param_2[5] & 0xffff;
  uVar6 = param_2[5] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar5;
  lVar9 = uVar5 * uVar6;
  uVar13 = uVar2 * (int)uVar6 + (int)uVar12;
  if (uVar13 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar2 = uVar2 * (int)uVar7 + uVar13 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar13 >> 0x10) + (ulong)(uVar2 < uVar13 * 0x10000);
  iVar11 = (uVar4 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar2 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar10 + uVar2 * 2);
  if ((uVar5 < uVar2 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar11 = iVar11 + 1;
LAB_001023f9:
    iVar11 = iVar11 + 1;
  }
  else {
    uVar8 = (int)uVar6 + uVar8;
    if (uVar8 < uVar6) goto LAB_001023f9;
  }
  param_1[0xb] = uVar5;
  uVar12 = param_2[6] & 0xffff;
  uVar6 = param_2[6] >> 0x10 & 0xffff;
  uVar5 = uVar12 * uVar6;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  iVar1 = (int)uVar12;
  uVar10 = iVar1 * iVar1 + (int)uVar7;
  uVar6 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar10 < uVar7) +
          (ulong)((ulong)(uVar10 + uVar8) < (ulong)uVar10);
  uVar13 = (int)uVar6 + iVar11;
  uVar4 = (uint)param_2[7] & 0xffff;
  uVar7 = param_2[7] >> 0x10 & 0xffff;
  uVar12 = param_2[5] & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar3 = uVar12 * uVar7;
  lVar9 = uVar7 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar14 = uVar4 * (int)uVar12 + uVar2 * 0x10000;
  uVar5 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar14 < uVar2 * 0x10000);
  uVar4 = ((uVar13 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar14 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar10 + uVar8 + uVar14 * 2);
  if ((uVar5 < uVar14 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar4 = uVar4 + 1;
LAB_001024fd:
    uVar4 = uVar4 + 1;
  }
  else {
    uVar13 = (int)uVar6 + uVar13;
    if (uVar13 < uVar6) goto LAB_001024fd;
  }
  param_1[0xc] = uVar5;
  uVar8 = (uint)param_2[7] & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar7 = param_2[6] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar12 = uVar7 * uVar6;
  lVar9 = uVar6 * uVar5;
  uVar2 = uVar8 * (int)uVar5 + (int)uVar12;
  if (uVar2 < uVar12) {
    lVar9 = lVar9 + 0x10000;
  }
  uVar10 = uVar8 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar9 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar10 < uVar2 * 0x10000);
  uVar8 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar10 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar10 * 2 + uVar13);
  if ((uVar5 < uVar10 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar8 = uVar8 + 1;
  }
  else {
    uVar4 = (int)uVar6 + uVar4;
    if (uVar6 <= uVar4) goto LAB_001025a8;
  }
  uVar8 = uVar8 + 1;
LAB_001025a8:
  param_1[0xd] = uVar5;
  uVar7 = param_2[7] & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar5 = uVar7 * uVar6;
  iVar1 = (int)uVar6;
  uVar6 = uVar5 * 0x20000 & 0x1fffe0000;
  iVar11 = (int)uVar7;
  uVar2 = iVar11 * iVar11 + (int)uVar6;
  param_1[0xe] = (ulong)(uVar2 + uVar4);
  param_1[0xf] = (ulong)(iVar1 * iVar1 + (int)(uVar5 >> 0xf) + (uint)(uVar2 < uVar6) + uVar8 +
                        (uint)((ulong)(uVar2 + uVar4) < (ulong)uVar2));
  return;
}
