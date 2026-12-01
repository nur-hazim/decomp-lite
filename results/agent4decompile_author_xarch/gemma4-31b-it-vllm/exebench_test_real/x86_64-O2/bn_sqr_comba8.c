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
  ulong uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar7 = *param_2 & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar5 = uVar7 * uVar6;
  iVar14 = (int)uVar7;
  iVar1 = (int)uVar6;
  uVar6 = uVar5 * 0x20000 & 0x1fffe0000;
  uVar8 = (ulong)(uint)(iVar14 * iVar14 + (int)uVar6);
  *param_1 = uVar8;
  uVar17 = param_2[1] & 0xffff;
  uVar15 = *param_2 & 0xffff;
  uVar3 = param_2[1] >> 0x10 & 0xffff;
  uVar7 = *param_2 >> 0x10 & 0xffff;
  uVar16 = uVar15 * uVar3;
  lVar10 = uVar3 * uVar7;
  uVar4 = (int)uVar17 * (int)uVar7 + (int)uVar16;
  if (uVar4 < uVar16) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar7 = uVar17 * uVar15 + (ulong)(uVar4 * 0x10000);
  uVar9 = (int)uVar7 * 2;
  uVar3 = lVar10 + (ulong)(uVar4 >> 0x10) + (ulong)((uVar7 & 0xffffffff) < (ulong)(uVar4 * 0x10000))
  ;
  uVar6 = (ulong)((int)(uVar5 >> 0xf) + iVar1 * iVar1 + (uint)(uVar8 < uVar6) + uVar9);
  uVar4 = (uint)(uVar3 >> 0x1f) & 1;
  uVar5 = ((ulong)(uint)((int)uVar3 * 2) + 1) - (ulong)((uVar7 & 0x80000000) == 0);
  if (uVar6 < uVar9) {
    uVar7 = uVar5 + 1;
    uVar5 = uVar7 & 0xffffffff;
    if ((int)uVar7 == 0) {
      uVar4 = uVar4 + 1;
    }
    else if (uVar7 <= uVar5) goto LAB_001011ee;
    uVar4 = uVar4 + 1;
  }
LAB_001011ee:
  param_1[1] = uVar6;
  uVar8 = param_2[1] & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar7 = uVar8 * uVar6;
  iVar14 = (int)uVar8;
  uVar8 = uVar7 * 0x20000 & 0x1fffe0000;
  uVar9 = iVar14 * iVar14 + (int)uVar8;
  uVar11 = uVar9 + (int)uVar5;
  uVar6 = uVar6 * uVar6 + (uVar7 >> 0xf) + (ulong)(uVar9 < uVar8) +
          (ulong)((ulong)uVar11 < (ulong)uVar9);
  uVar4 = uVar4 + (int)uVar6;
  uVar9 = (uint)param_2[2] & 0xffff;
  uVar8 = *param_2 & 0xffff;
  uVar7 = param_2[2] >> 0x10 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar3 = uVar8 * uVar7;
  lVar10 = uVar7 * uVar5;
  uVar2 = uVar9 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar12 = uVar9 * (int)uVar8 + uVar2 * 0x10000;
  uVar5 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar12 < uVar2 * 0x10000);
  uVar9 = ((uVar4 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar7 = (ulong)(uVar11 + uVar12 * 2);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar12 & 0x80000000) == 0);
  if ((uVar7 < uVar12 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar9 = uVar9 + 1;
LAB_001027a4:
    uVar9 = uVar9 + 1;
  }
  else {
    uVar4 = uVar4 + (int)uVar6;
    if (uVar4 < uVar6) goto LAB_001027a4;
  }
  param_1[2] = uVar7;
  uVar2 = (uint)param_2[3] & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar6;
  lVar10 = uVar6 * uVar5;
  uVar11 = uVar2 * (int)uVar5 + (int)uVar8;
  if (uVar11 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar12 = uVar2 * (int)uVar7 + uVar11 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar11 >> 0x10) + (ulong)(uVar12 < uVar11 * 0x10000);
  uVar2 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar12 & 0x80000000) == 0);
  uVar4 = uVar4 + uVar12 * 2;
  if ((uVar4 < uVar12 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar2 = uVar2 + 1;
LAB_00102794:
    uVar2 = uVar2 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102794;
  }
  uVar11 = (uint)param_2[2] & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar12 = uVar11 * (int)uVar6 + (int)uVar8;
  if (uVar12 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar11 = uVar11 * (int)uVar7 + uVar12 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar12 >> 0x10) + (ulong)(uVar11 < uVar12 * 0x10000);
  iVar14 = (uVar2 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar11 * 2);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar11 & 0x80000000) == 0);
  if ((uVar5 < uVar11 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102784:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102784;
  }
  param_1[3] = uVar5;
  uVar7 = param_2[2] & 0xffff;
  uVar6 = param_2[2] >> 0x10 & 0xffff;
  uVar5 = uVar7 * uVar6;
  iVar1 = (int)uVar7;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  uVar12 = iVar1 * iVar1 + (int)uVar7;
  uVar6 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar12 < uVar7) +
          (ulong)((ulong)(uVar12 + uVar9) < (ulong)uVar12);
  uVar4 = (uint)param_2[3] & 0xffff;
  uVar11 = iVar14 + (int)uVar6;
  uVar8 = param_2[1] & 0xffff;
  uVar7 = param_2[3] >> 0x10 & 0xffff;
  uVar5 = param_2[1] >> 0x10 & 0xffff;
  uVar3 = uVar8 * uVar7;
  lVar10 = uVar7 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar13 = uVar4 * (int)uVar8 + uVar2 * 0x10000;
  uVar5 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  iVar14 = ((uVar11 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar4 = uVar12 + uVar9 + uVar13 * 2;
  if ((uVar4 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102774:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_00102774;
  }
  uVar9 = (uint)param_2[4] & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar9 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar12 = uVar9 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar12 < uVar2 * 0x10000);
  uVar9 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar12 * 2);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar12 & 0x80000000) == 0);
  if ((uVar5 < uVar12 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar9 = uVar9 + 1;
LAB_00102764:
    uVar9 = uVar9 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_00102764;
  }
  param_1[4] = uVar5;
  uVar4 = (uint)param_2[5] & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar6 = param_2[5] >> 0x10 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar6;
  lVar10 = uVar6 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar12 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar12 < uVar2 * 0x10000);
  uVar4 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar12 & 0x80000000) == 0);
  uVar11 = uVar12 * 2 + uVar11;
  if ((uVar11 < uVar12 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar4 = uVar4 + 1;
LAB_00102754:
    uVar4 = uVar4 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102754;
  }
  uVar2 = (uint)param_2[4] & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar12 = uVar2 * (int)uVar6 + (int)uVar8;
  if (uVar12 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar2 = uVar2 * (int)uVar7 + uVar12 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar12 >> 0x10) + (ulong)(uVar2 < uVar12 * 0x10000);
  iVar14 = (uVar4 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar2 & 0x80000000) == 0);
  uVar11 = uVar11 + uVar2 * 2;
  if ((uVar11 < uVar2 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102744:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102744;
  }
  uVar4 = (uint)param_2[3] & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar6 = param_2[2] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar4 < uVar2 * 0x10000);
  iVar14 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar11 + uVar4 * 2);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  if ((uVar5 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102734:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102734;
  }
  param_1[5] = uVar5;
  uVar7 = param_2[3] & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar5 = uVar7 * uVar6;
  iVar1 = (int)uVar7;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  uVar12 = iVar1 * iVar1 + (int)uVar7;
  uVar6 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar12 < uVar7) +
          (ulong)((ulong)(uVar12 + uVar9) < (ulong)uVar12);
  uVar8 = param_2[2] & 0xffff;
  uVar11 = (int)uVar6 + iVar14;
  uVar4 = (uint)param_2[4] & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar7 = param_2[4] >> 0x10 & 0xffff;
  uVar3 = uVar8 * uVar7;
  lVar10 = uVar7 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar13 = uVar4 * (int)uVar8 + uVar2 * 0x10000;
  uVar5 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  iVar14 = ((uVar11 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar4 = uVar12 + uVar9 + uVar13 * 2;
  if ((uVar4 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102724:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_00102724;
  }
  uVar9 = (uint)param_2[5] & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar9 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar9 = uVar9 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar9 < uVar2 * 0x10000);
  iVar14 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar9 & 0x80000000) == 0);
  uVar4 = uVar4 + uVar9 * 2;
  if ((uVar4 < uVar9 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102714:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_00102714;
  }
  uVar9 = (uint)param_2[6] & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar9 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar12 = uVar9 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar12 < uVar2 * 0x10000);
  uVar9 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar12 * 2);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar12 & 0x80000000) == 0);
  if ((uVar5 < uVar12 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar9 = uVar9 + 1;
LAB_00102704:
    uVar9 = uVar9 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_00102704;
  }
  param_1[6] = uVar5;
  uVar4 = (uint)param_2[7] & 0xffff;
  uVar7 = *param_2 & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar6;
  lVar10 = uVar6 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar12 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar12 < uVar2 * 0x10000);
  uVar4 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar12 & 0x80000000) == 0);
  uVar11 = uVar12 * 2 + uVar11;
  if ((uVar11 < uVar12 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar4 = uVar4 + 1;
LAB_001026f4:
    uVar4 = uVar4 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_001026f4;
  }
  uVar2 = (uint)param_2[6] & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar12 = uVar2 * (int)uVar6 + (int)uVar8;
  if (uVar12 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar2 = uVar2 * (int)uVar7 + uVar12 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar12 >> 0x10) + (ulong)(uVar2 < uVar12 * 0x10000);
  iVar14 = (uVar4 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar2 & 0x80000000) == 0);
  uVar11 = uVar11 + uVar2 * 2;
  if ((uVar11 < uVar2 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_001026e4:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_001026e4;
  }
  uVar4 = (uint)param_2[5] & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar6 = param_2[2] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar4 < uVar2 * 0x10000);
  iVar14 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  uVar11 = uVar11 + uVar4 * 2;
  if ((uVar11 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_001026d4:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_001026d4;
  }
  uVar4 = (uint)param_2[4] & 0xffff;
  uVar7 = param_2[3] & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar4 < uVar2 * 0x10000);
  iVar14 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar11 + uVar4 * 2);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  if ((uVar5 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_001026c4:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_001026c4;
  }
  param_1[7] = uVar5;
  uVar7 = param_2[4] & 0xffff;
  uVar6 = param_2[4] >> 0x10 & 0xffff;
  uVar5 = uVar7 * uVar6;
  iVar1 = (int)uVar7;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  uVar12 = iVar1 * iVar1 + (int)uVar7;
  uVar6 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar12 < uVar7) +
          (ulong)((ulong)(uVar12 + uVar9) < (ulong)uVar12);
  uVar11 = (int)uVar6 + iVar14;
  uVar4 = (uint)param_2[5] & 0xffff;
  uVar8 = param_2[3] & 0xffff;
  uVar7 = param_2[5] >> 0x10 & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar3 = uVar8 * uVar7;
  lVar10 = uVar7 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar13 = uVar4 * (int)uVar8 + uVar2 * 0x10000;
  uVar5 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  iVar14 = ((uVar11 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar4 = uVar12 + uVar9 + uVar13 * 2;
  if ((uVar4 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_001026b4:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_001026b4;
  }
  uVar9 = (uint)param_2[6] & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar6 = param_2[2] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar9 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar9 = uVar9 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar9 < uVar2 * 0x10000);
  iVar14 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar9 & 0x80000000) == 0);
  uVar4 = uVar4 + uVar9 * 2;
  if ((uVar4 < uVar9 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_001026a4:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_001026a4;
  }
  uVar9 = (uint)param_2[7] & 0xffff;
  uVar7 = param_2[1] & 0xffff;
  uVar5 = param_2[7] >> 0x10 & 0xffff;
  uVar6 = param_2[1] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar9 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar12 = uVar9 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar12 < uVar2 * 0x10000);
  uVar9 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar12 * 2);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar12 & 0x80000000) == 0);
  if ((uVar5 < uVar12 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar9 = uVar9 + 1;
LAB_00102694:
    uVar9 = uVar9 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_00102694;
  }
  param_1[8] = uVar5;
  uVar4 = (uint)param_2[7] & 0xffff;
  uVar7 = param_2[2] & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar6;
  lVar10 = uVar6 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar12 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar12 < uVar2 * 0x10000);
  uVar4 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar12 & 0x80000000) == 0);
  uVar11 = uVar12 * 2 + uVar11;
  if ((uVar11 < uVar12 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar4 = uVar4 + 1;
LAB_00102684:
    uVar4 = uVar4 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102684;
  }
  uVar2 = (uint)param_2[6] & 0xffff;
  uVar7 = param_2[3] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar12 = uVar2 * (int)uVar6 + (int)uVar8;
  if (uVar12 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar2 = uVar2 * (int)uVar7 + uVar12 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar12 >> 0x10) + (ulong)(uVar2 < uVar12 * 0x10000);
  iVar14 = (uVar4 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar2 & 0x80000000) == 0);
  uVar11 = uVar11 + uVar2 * 2;
  if ((uVar11 < uVar2 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102674:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102674;
  }
  uVar4 = (uint)param_2[5] & 0xffff;
  uVar7 = param_2[4] & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar6 = param_2[4] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar4 < uVar2 * 0x10000);
  iVar14 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar11 + uVar4 * 2);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  if ((uVar5 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102664:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102664;
  }
  param_1[9] = uVar5;
  uVar7 = param_2[5] & 0xffff;
  uVar6 = param_2[5] >> 0x10 & 0xffff;
  uVar5 = uVar7 * uVar6;
  iVar1 = (int)uVar7;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  uVar12 = iVar1 * iVar1 + (int)uVar7;
  uVar5 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar12 < uVar7) +
          (ulong)((ulong)(uVar12 + uVar9) < (ulong)uVar12);
  uVar8 = param_2[4] & 0xffff;
  uVar11 = (int)uVar5 + iVar14;
  uVar4 = (uint)param_2[6] & 0xffff;
  uVar6 = param_2[4] >> 0x10 & 0xffff;
  uVar7 = param_2[6] >> 0x10 & 0xffff;
  uVar3 = uVar8 * uVar7;
  lVar10 = uVar7 * uVar6;
  uVar2 = uVar4 * (int)uVar6 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar13 = uVar4 * (int)uVar8 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  iVar14 = ((uVar11 < uVar5) + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  uVar4 = uVar12 + uVar9 + uVar13 * 2;
  if ((uVar4 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102654:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_00102654;
  }
  uVar9 = (uint)param_2[7] & 0xffff;
  uVar7 = param_2[3] & 0xffff;
  uVar5 = param_2[7] >> 0x10 & 0xffff;
  uVar6 = param_2[3] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar2 = uVar9 * (int)uVar6 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar12 = uVar9 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar12 < uVar2 * 0x10000);
  uVar9 = (iVar14 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar4 + uVar12 * 2);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar12 & 0x80000000) == 0);
  if ((uVar5 < uVar12 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar9 = uVar9 + 1;
LAB_00102644:
    uVar9 = uVar9 + 1;
  }
  else {
    uVar11 = uVar11 + (int)uVar6;
    if (uVar11 < uVar6) goto LAB_00102644;
  }
  param_1[10] = uVar5;
  uVar4 = (uint)param_2[7] & 0xffff;
  uVar7 = param_2[4] & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar6;
  lVar10 = uVar6 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar4 < uVar2 * 0x10000);
  uVar2 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  uVar11 = uVar11 + uVar4 * 2;
  if ((uVar11 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar2 = uVar2 + 1;
LAB_00102634:
    uVar2 = uVar2 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102634;
  }
  uVar4 = (uint)param_2[6] & 0xffff;
  uVar7 = param_2[5] & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar6 = param_2[5] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar5;
  lVar10 = uVar5 * uVar6;
  uVar12 = uVar4 * (int)uVar6 + (int)uVar8;
  if (uVar12 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar4 = uVar4 * (int)uVar7 + uVar12 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar12 >> 0x10) + (ulong)(uVar4 < uVar12 * 0x10000);
  iVar14 = (uVar2 + 1) - (uint)((uVar6 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar11 + uVar4 * 2);
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  if ((uVar5 < uVar4 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    iVar14 = iVar14 + 1;
LAB_00102614:
    iVar14 = iVar14 + 1;
  }
  else {
    uVar9 = uVar9 + (int)uVar6;
    if (uVar9 < uVar6) goto LAB_00102614;
  }
  param_1[0xb] = uVar5;
  uVar7 = param_2[6] & 0xffff;
  uVar6 = param_2[6] >> 0x10 & 0xffff;
  uVar5 = uVar7 * uVar6;
  iVar1 = (int)uVar7;
  uVar7 = uVar5 * 0x20000 & 0x1fffe0000;
  uVar11 = iVar1 * iVar1 + (int)uVar7;
  uVar6 = uVar6 * uVar6 + (uVar5 >> 0xf) + (ulong)(uVar11 < uVar7) +
          (ulong)((ulong)(uVar11 + uVar9) < (ulong)uVar11);
  uVar4 = (uint)param_2[7] & 0xffff;
  uVar12 = (int)uVar6 + iVar14;
  uVar8 = param_2[5] & 0xffff;
  uVar7 = param_2[7] >> 0x10 & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar3 = uVar8 * uVar7;
  lVar10 = uVar7 * uVar5;
  uVar2 = uVar4 * (int)uVar5 + (int)uVar3;
  if (uVar2 < uVar3) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar13 = uVar4 * (int)uVar8 + uVar2 * 0x10000;
  uVar5 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar13 < uVar2 * 0x10000);
  uVar4 = ((uVar12 < uVar6) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar7 = (ulong)(uVar11 + uVar9 + uVar13 * 2);
  uVar6 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar13 & 0x80000000) == 0);
  if ((uVar7 < uVar13 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar4 = uVar4 + 1;
LAB_00102604:
    uVar4 = uVar4 + 1;
  }
  else {
    uVar12 = uVar12 + (int)uVar6;
    if (uVar12 < uVar6) goto LAB_00102604;
  }
  param_1[0xc] = uVar7;
  uVar9 = (uint)param_2[7] & 0xffff;
  uVar7 = param_2[6] & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar8 = uVar7 * uVar6;
  lVar10 = uVar6 * uVar5;
  uVar2 = uVar9 * (int)uVar5 + (int)uVar8;
  if (uVar2 < uVar8) {
    lVar10 = lVar10 + 0x10000;
  }
  uVar11 = uVar9 * (int)uVar7 + uVar2 * 0x10000;
  uVar6 = lVar10 + (ulong)(uVar2 >> 0x10) + (ulong)(uVar11 < uVar2 * 0x10000);
  uVar9 = (uint)(uVar6 >> 0x1f) & 1;
  uVar6 = ((ulong)(uint)((int)uVar6 * 2) + 1) - (ulong)((uVar11 & 0x80000000) == 0);
  uVar5 = (ulong)(uVar12 + uVar11 * 2);
  if ((uVar5 < uVar11 * 2) && (uVar6 = uVar6 + 1, (int)uVar6 == 0)) {
    uVar9 = uVar9 + 1;
  }
  else {
    uVar4 = uVar4 + (int)uVar6;
    if (uVar6 <= uVar4) goto LAB_001025a7;
  }
  uVar9 = uVar9 + 1;
LAB_001025a7:
  param_1[0xd] = uVar5;
  uVar7 = param_2[7] & 0xffff;
  uVar6 = param_2[7] >> 0x10 & 0xffff;
  uVar5 = uVar7 * uVar6;
  iVar14 = (int)uVar7;
  iVar1 = (int)uVar6;
  uVar6 = uVar5 * 0x20000 & 0x1fffe0000;
  uVar2 = iVar14 * iVar14 + (int)uVar6;
  param_1[0xe] = (ulong)(uVar2 + uVar4);
  param_1[0xf] = (ulong)(iVar1 * iVar1 + (int)(uVar5 >> 0xf) + (uint)(uVar2 < uVar6) + uVar9 +
                        (uint)((ulong)(uVar2 + uVar4) < (ulong)uVar2));
  return;
}
