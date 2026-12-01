#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Removing unreachable block (ram,0x0010125d) */

void bn_sqr_comba8(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong local_480;
  ulong local_460;
  ulong local_450;
  ulong local_430;
  ulong local_400;
  ulong local_3c0;
  ulong local_388;
  ulong local_360;
  int local_348;
  
  uVar11 = *param_2 & 0xffff;
  uVar12 = (ulong)((uint)(*param_2 >> 0x10) & 0xffff);
  uVar10 = uVar11 * uVar12;
  iVar5 = (int)uVar11;
  local_460 = uVar12 * uVar12 + (uVar10 >> 0xf);
  uVar11 = (uVar10 & 0xffff) << 0x11;
  uVar1 = (int)uVar11 + iVar5 * iVar5;
  if (uVar1 < uVar11) {
    local_460 = local_460 + 1;
  }
  *param_1 = (ulong)uVar1;
  uVar1 = (uint)param_2[1] & 0xffff;
  uVar2 = (uint)(param_2[1] >> 0x10) & 0xffff;
  uVar3 = (uint)*param_2 & 0xffff;
  uVar4 = (uint)(*param_2 >> 0x10) & 0xffff;
  uVar6 = uVar3 * uVar2;
  iVar5 = uVar2 * uVar4;
  uVar2 = uVar6 + uVar4 * uVar1;
  if (uVar2 < uVar6) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar4 = iVar5 + (uVar2 >> 0x10);
  uVar1 = uVar2 * 0x10000 + uVar1 * uVar3;
  if (uVar1 < uVar2 * 0x10000) {
    uVar4 = uVar4 + 1;
  }
  uVar2 = (uint)((uVar4 & 0x80000000) != 0);
  local_480 = (ulong)(uVar4 * 2);
  if ((uVar1 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar1 * 2 + (int)local_460);
  if ((uVar11 < uVar1 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar2 = uVar2 + 1;
  }
  uVar1 = (int)local_480 + (uint)((local_460 & 0xffffffff) < local_460);
  if (uVar1 < local_480) {
    uVar2 = uVar2 + 1;
  }
  param_1[1] = uVar11;
  uVar11 = param_2[1] & 0xffff;
  uVar12 = (ulong)((uint)(param_2[1] >> 0x10) & 0xffff);
  uVar10 = uVar11 * uVar12;
  iVar5 = (int)uVar11;
  local_450 = uVar12 * uVar12 + (uVar10 >> 0xf);
  uVar11 = (uVar10 & 0xffff) << 0x11;
  uVar3 = (int)uVar11 + iVar5 * iVar5;
  if (uVar3 < uVar11) {
    local_450 = local_450 + 1;
  }
  local_480 = local_450;
  uVar1 = uVar3 + uVar1;
  if ((ulong)uVar1 < (ulong)uVar3) {
    local_480 = local_450 + 1;
  }
  uVar2 = (int)local_480 + uVar2;
  uVar3 = (uint)(uVar2 < local_480);
  uVar4 = (uint)param_2[2] & 0xffff;
  uVar6 = (uint)(param_2[2] >> 0x10) & 0xffff;
  uVar7 = (uint)*param_2 & 0xffff;
  uVar8 = (uint)(*param_2 >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar4;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar4 = uVar6 * 0x10000 + uVar4 * uVar7;
  if (uVar4 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar3 = uVar3 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar4 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar4 * 2 + uVar1);
  if ((uVar11 < uVar4 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = (int)local_480 + uVar2;
  if (uVar2 < local_480) {
    uVar3 = uVar3 + 1;
  }
  param_1[2] = uVar11;
  uVar1 = (uint)param_2[3] & 0xffff;
  uVar4 = (uint)(param_2[3] >> 0x10) & 0xffff;
  uVar6 = (uint)*param_2 & 0xffff;
  uVar7 = (uint)(*param_2 >> 0x10) & 0xffff;
  uVar8 = uVar6 * uVar4;
  iVar5 = uVar4 * uVar7;
  uVar4 = uVar8 + uVar7 * uVar1;
  if (uVar4 < uVar8) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = iVar5 + (uVar4 >> 0x10);
  uVar1 = uVar4 * 0x10000 + uVar1 * uVar6;
  if (uVar1 < uVar4 * 0x10000) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = (uint)((uVar7 & 0x80000000) != 0);
  local_480 = (ulong)(uVar7 * 2);
  if ((uVar1 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar2 = uVar1 * 2 + uVar2;
  if ((uVar2 < uVar1 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar4 = uVar4 + 1;
  }
  uVar3 = (int)local_480 + uVar3;
  if (uVar3 < local_480) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (uint)param_2[2] & 0xffff;
  uVar6 = (uint)(param_2[2] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[1] & 0xffff;
  uVar8 = (uint)(param_2[1] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar1;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar1 = uVar6 * 0x10000 + uVar1 * uVar7;
  if (uVar1 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar4 = uVar4 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar1 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar1 * 2 + uVar2);
  if ((uVar11 < uVar1 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar4 = uVar4 + 1;
  }
  uVar3 = (int)local_480 + uVar3;
  if (uVar3 < local_480) {
    uVar4 = uVar4 + 1;
  }
  param_1[3] = uVar11;
  uVar11 = param_2[2] & 0xffff;
  uVar12 = (ulong)((uint)(param_2[2] >> 0x10) & 0xffff);
  uVar10 = uVar11 * uVar12;
  iVar5 = (int)uVar11;
  local_430 = uVar12 * uVar12 + (uVar10 >> 0xf);
  uVar11 = (uVar10 & 0xffff) << 0x11;
  uVar1 = (int)uVar11 + iVar5 * iVar5;
  if (uVar1 < uVar11) {
    local_430 = local_430 + 1;
  }
  local_480 = local_430;
  uVar3 = uVar1 + uVar3;
  if ((ulong)uVar3 < (ulong)uVar1) {
    local_480 = local_430 + 1;
  }
  uVar4 = (int)local_480 + uVar4;
  uVar1 = (uint)(uVar4 < local_480);
  uVar2 = (uint)param_2[3] & 0xffff;
  uVar6 = (uint)(param_2[3] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[1] & 0xffff;
  uVar8 = (uint)(param_2[1] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar2;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar2 = uVar6 * 0x10000 + uVar2 * uVar7;
  if (uVar2 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar1 = uVar1 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar2 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar3 = uVar2 * 2 + uVar3;
  if ((uVar3 < uVar2 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar1 = uVar1 + 1;
  }
  uVar4 = (int)local_480 + uVar4;
  if (uVar4 < local_480) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = (uint)param_2[4] & 0xffff;
  uVar6 = (uint)(param_2[4] >> 0x10) & 0xffff;
  uVar7 = (uint)*param_2 & 0xffff;
  uVar8 = (uint)(*param_2 >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar2;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar2 = uVar6 * 0x10000 + uVar2 * uVar7;
  if (uVar2 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar1 = uVar1 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar2 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar2 * 2 + uVar3);
  if ((uVar11 < uVar2 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar1 = uVar1 + 1;
  }
  uVar4 = (int)local_480 + uVar4;
  if (uVar4 < local_480) {
    uVar1 = uVar1 + 1;
  }
  param_1[4] = uVar11;
  uVar2 = (uint)param_2[5] & 0xffff;
  uVar3 = (uint)(param_2[5] >> 0x10) & 0xffff;
  uVar6 = (uint)*param_2 & 0xffff;
  uVar7 = (uint)(*param_2 >> 0x10) & 0xffff;
  uVar8 = uVar6 * uVar3;
  iVar5 = uVar3 * uVar7;
  uVar3 = uVar8 + uVar7 * uVar2;
  if (uVar3 < uVar8) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = iVar5 + (uVar3 >> 0x10);
  uVar2 = uVar3 * 0x10000 + uVar2 * uVar6;
  if (uVar2 < uVar3 * 0x10000) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = (uint)((uVar7 & 0x80000000) != 0);
  local_480 = (ulong)(uVar7 * 2);
  if ((uVar2 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar4 = uVar2 * 2 + uVar4;
  if ((uVar4 < uVar2 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = (int)local_480 + uVar1;
  if (uVar1 < local_480) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = (uint)param_2[4] & 0xffff;
  uVar6 = (uint)(param_2[4] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[1] & 0xffff;
  uVar8 = (uint)(param_2[1] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar2;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar2 = uVar6 * 0x10000 + uVar2 * uVar7;
  if (uVar2 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar3 = uVar3 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar2 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar4 = uVar2 * 2 + uVar4;
  if ((uVar4 < uVar2 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = (int)local_480 + uVar1;
  if (uVar1 < local_480) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = (uint)param_2[3] & 0xffff;
  uVar6 = (uint)(param_2[3] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[2] & 0xffff;
  uVar8 = (uint)(param_2[2] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar2;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar2 = uVar6 * 0x10000 + uVar2 * uVar7;
  if (uVar2 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar3 = uVar3 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar2 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar2 * 2 + uVar4);
  if ((uVar11 < uVar2 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = (int)local_480 + uVar1;
  if (uVar1 < local_480) {
    uVar3 = uVar3 + 1;
  }
  param_1[5] = uVar11;
  uVar11 = param_2[3] & 0xffff;
  uVar12 = (ulong)((uint)(param_2[3] >> 0x10) & 0xffff);
  uVar10 = uVar11 * uVar12;
  iVar5 = (int)uVar11;
  local_400 = uVar12 * uVar12 + (uVar10 >> 0xf);
  uVar11 = (uVar10 & 0xffff) << 0x11;
  uVar2 = (int)uVar11 + iVar5 * iVar5;
  if (uVar2 < uVar11) {
    local_400 = local_400 + 1;
  }
  local_480 = local_400;
  uVar1 = uVar2 + uVar1;
  if ((ulong)uVar1 < (ulong)uVar2) {
    local_480 = local_400 + 1;
  }
  uVar3 = (int)local_480 + uVar3;
  uVar2 = (uint)(uVar3 < local_480);
  uVar4 = (uint)param_2[4] & 0xffff;
  uVar6 = (uint)(param_2[4] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[2] & 0xffff;
  uVar8 = (uint)(param_2[2] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar4;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar4 = uVar6 * 0x10000 + uVar4 * uVar7;
  if (uVar4 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar2 = uVar2 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar4 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar1 = uVar4 * 2 + uVar1;
  if ((uVar1 < uVar4 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = (int)local_480 + uVar3;
  if (uVar3 < local_480) {
    uVar2 = uVar2 + 1;
  }
  uVar4 = (uint)param_2[5] & 0xffff;
  uVar6 = (uint)(param_2[5] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[1] & 0xffff;
  uVar8 = (uint)(param_2[1] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar4;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar4 = uVar6 * 0x10000 + uVar4 * uVar7;
  if (uVar4 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar2 = uVar2 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar4 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar1 = uVar4 * 2 + uVar1;
  if ((uVar1 < uVar4 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = (int)local_480 + uVar3;
  if (uVar3 < local_480) {
    uVar2 = uVar2 + 1;
  }
  uVar4 = (uint)param_2[6] & 0xffff;
  uVar6 = (uint)(param_2[6] >> 0x10) & 0xffff;
  uVar7 = (uint)*param_2 & 0xffff;
  uVar8 = (uint)(*param_2 >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar4;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar4 = uVar6 * 0x10000 + uVar4 * uVar7;
  if (uVar4 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar2 = uVar2 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar4 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar4 * 2 + uVar1);
  if ((uVar11 < uVar4 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = (int)local_480 + uVar3;
  if (uVar3 < local_480) {
    uVar2 = uVar2 + 1;
  }
  param_1[6] = uVar11;
  uVar1 = (uint)param_2[7] & 0xffff;
  uVar4 = (uint)(param_2[7] >> 0x10) & 0xffff;
  uVar6 = (uint)*param_2 & 0xffff;
  uVar7 = (uint)(*param_2 >> 0x10) & 0xffff;
  uVar8 = uVar6 * uVar4;
  iVar5 = uVar4 * uVar7;
  uVar4 = uVar8 + uVar7 * uVar1;
  if (uVar4 < uVar8) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = iVar5 + (uVar4 >> 0x10);
  uVar1 = uVar4 * 0x10000 + uVar1 * uVar6;
  if (uVar1 < uVar4 * 0x10000) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = (uint)((uVar7 & 0x80000000) != 0);
  local_480 = (ulong)(uVar7 * 2);
  if ((uVar1 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar3 = uVar1 * 2 + uVar3;
  if ((uVar3 < uVar1 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar4 = uVar4 + 1;
  }
  uVar2 = (int)local_480 + uVar2;
  if (uVar2 < local_480) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (uint)param_2[6] & 0xffff;
  uVar6 = (uint)(param_2[6] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[1] & 0xffff;
  uVar8 = (uint)(param_2[1] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar1;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar1 = uVar6 * 0x10000 + uVar1 * uVar7;
  if (uVar1 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar4 = uVar4 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar1 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar3 = uVar1 * 2 + uVar3;
  if ((uVar3 < uVar1 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar4 = uVar4 + 1;
  }
  uVar2 = (int)local_480 + uVar2;
  if (uVar2 < local_480) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (uint)param_2[5] & 0xffff;
  uVar6 = (uint)(param_2[5] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[2] & 0xffff;
  uVar8 = (uint)(param_2[2] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar1;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar1 = uVar6 * 0x10000 + uVar1 * uVar7;
  if (uVar1 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar4 = uVar4 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar1 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar3 = uVar1 * 2 + uVar3;
  if ((uVar3 < uVar1 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar4 = uVar4 + 1;
  }
  uVar2 = (int)local_480 + uVar2;
  if (uVar2 < local_480) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (uint)param_2[4] & 0xffff;
  uVar6 = (uint)(param_2[4] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[3] & 0xffff;
  uVar8 = (uint)(param_2[3] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar1;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar1 = uVar6 * 0x10000 + uVar1 * uVar7;
  if (uVar1 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar4 = uVar4 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar1 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar1 * 2 + uVar3);
  if ((uVar11 < uVar1 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar4 = uVar4 + 1;
  }
  uVar2 = (int)local_480 + uVar2;
  if (uVar2 < local_480) {
    uVar4 = uVar4 + 1;
  }
  param_1[7] = uVar11;
  uVar11 = param_2[4] & 0xffff;
  uVar12 = (ulong)((uint)(param_2[4] >> 0x10) & 0xffff);
  uVar10 = uVar11 * uVar12;
  iVar5 = (int)uVar11;
  local_3c0 = uVar12 * uVar12 + (uVar10 >> 0xf);
  uVar11 = (uVar10 & 0xffff) << 0x11;
  uVar1 = (int)uVar11 + iVar5 * iVar5;
  if (uVar1 < uVar11) {
    local_3c0 = local_3c0 + 1;
  }
  local_480 = local_3c0;
  uVar2 = uVar1 + uVar2;
  if ((ulong)uVar2 < (ulong)uVar1) {
    local_480 = local_3c0 + 1;
  }
  uVar4 = (int)local_480 + uVar4;
  uVar1 = (uint)(uVar4 < local_480);
  uVar3 = (uint)param_2[5] & 0xffff;
  uVar6 = (uint)(param_2[5] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[3] & 0xffff;
  uVar8 = (uint)(param_2[3] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar3;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar3 = uVar6 * 0x10000 + uVar3 * uVar7;
  if (uVar3 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar1 = uVar1 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar3 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar2 = uVar3 * 2 + uVar2;
  if ((uVar2 < uVar3 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar1 = uVar1 + 1;
  }
  uVar4 = (int)local_480 + uVar4;
  if (uVar4 < local_480) {
    uVar1 = uVar1 + 1;
  }
  uVar3 = (uint)param_2[6] & 0xffff;
  uVar6 = (uint)(param_2[6] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[2] & 0xffff;
  uVar8 = (uint)(param_2[2] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar3;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar3 = uVar6 * 0x10000 + uVar3 * uVar7;
  if (uVar3 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar1 = uVar1 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar3 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar2 = uVar3 * 2 + uVar2;
  if ((uVar2 < uVar3 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar1 = uVar1 + 1;
  }
  uVar4 = (int)local_480 + uVar4;
  if (uVar4 < local_480) {
    uVar1 = uVar1 + 1;
  }
  uVar3 = (uint)param_2[7] & 0xffff;
  uVar6 = (uint)(param_2[7] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[1] & 0xffff;
  uVar8 = (uint)(param_2[1] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar3;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar3 = uVar6 * 0x10000 + uVar3 * uVar7;
  if (uVar3 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar1 = uVar1 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar3 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar3 * 2 + uVar2);
  if ((uVar11 < uVar3 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar1 = uVar1 + 1;
  }
  uVar4 = (int)local_480 + uVar4;
  if (uVar4 < local_480) {
    uVar1 = uVar1 + 1;
  }
  param_1[8] = uVar11;
  uVar2 = (uint)param_2[7] & 0xffff;
  uVar3 = (uint)(param_2[7] >> 0x10) & 0xffff;
  uVar6 = (uint)param_2[2] & 0xffff;
  uVar7 = (uint)(param_2[2] >> 0x10) & 0xffff;
  uVar8 = uVar6 * uVar3;
  iVar5 = uVar3 * uVar7;
  uVar3 = uVar8 + uVar7 * uVar2;
  if (uVar3 < uVar8) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = iVar5 + (uVar3 >> 0x10);
  uVar2 = uVar3 * 0x10000 + uVar2 * uVar6;
  if (uVar2 < uVar3 * 0x10000) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = (uint)((uVar7 & 0x80000000) != 0);
  local_480 = (ulong)(uVar7 * 2);
  if ((uVar2 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar4 = uVar2 * 2 + uVar4;
  if ((uVar4 < uVar2 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = (int)local_480 + uVar1;
  if (uVar1 < local_480) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = (uint)param_2[6] & 0xffff;
  uVar6 = (uint)(param_2[6] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[3] & 0xffff;
  uVar8 = (uint)(param_2[3] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar2;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar2 = uVar6 * 0x10000 + uVar2 * uVar7;
  if (uVar2 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar3 = uVar3 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar2 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar4 = uVar2 * 2 + uVar4;
  if ((uVar4 < uVar2 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = (int)local_480 + uVar1;
  if (uVar1 < local_480) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = (uint)param_2[5] & 0xffff;
  uVar6 = (uint)(param_2[5] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[4] & 0xffff;
  uVar8 = (uint)(param_2[4] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar2;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar2 = uVar6 * 0x10000 + uVar2 * uVar7;
  if (uVar2 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar3 = uVar3 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar2 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar2 * 2 + uVar4);
  if ((uVar11 < uVar2 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = (int)local_480 + uVar1;
  if (uVar1 < local_480) {
    uVar3 = uVar3 + 1;
  }
  param_1[9] = uVar11;
  uVar11 = param_2[5] & 0xffff;
  uVar12 = (ulong)((uint)(param_2[5] >> 0x10) & 0xffff);
  uVar10 = uVar11 * uVar12;
  iVar5 = (int)uVar11;
  local_388 = uVar12 * uVar12 + (uVar10 >> 0xf);
  uVar11 = (uVar10 & 0xffff) << 0x11;
  uVar2 = (int)uVar11 + iVar5 * iVar5;
  if (uVar2 < uVar11) {
    local_388 = local_388 + 1;
  }
  local_480 = local_388;
  uVar1 = uVar2 + uVar1;
  if ((ulong)uVar1 < (ulong)uVar2) {
    local_480 = local_388 + 1;
  }
  uVar3 = (int)local_480 + uVar3;
  uVar2 = (uint)(uVar3 < local_480);
  uVar4 = (uint)param_2[6] & 0xffff;
  uVar6 = (uint)(param_2[6] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[4] & 0xffff;
  uVar8 = (uint)(param_2[4] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar4;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar4 = uVar6 * 0x10000 + uVar4 * uVar7;
  if (uVar4 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar2 = uVar2 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar4 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar1 = uVar4 * 2 + uVar1;
  if ((uVar1 < uVar4 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = (int)local_480 + uVar3;
  if (uVar3 < local_480) {
    uVar2 = uVar2 + 1;
  }
  uVar4 = (uint)param_2[7] & 0xffff;
  uVar6 = (uint)(param_2[7] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[3] & 0xffff;
  uVar8 = (uint)(param_2[3] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar4;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar4 = uVar6 * 0x10000 + uVar4 * uVar7;
  if (uVar4 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar2 = uVar2 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar4 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar4 * 2 + uVar1);
  if ((uVar11 < uVar4 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = (int)local_480 + uVar3;
  if (uVar3 < local_480) {
    uVar2 = uVar2 + 1;
  }
  param_1[10] = uVar11;
  uVar1 = (uint)param_2[7] & 0xffff;
  uVar4 = (uint)(param_2[7] >> 0x10) & 0xffff;
  uVar6 = (uint)param_2[4] & 0xffff;
  uVar7 = (uint)(param_2[4] >> 0x10) & 0xffff;
  uVar8 = uVar6 * uVar4;
  iVar5 = uVar4 * uVar7;
  uVar4 = uVar8 + uVar7 * uVar1;
  if (uVar4 < uVar8) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = iVar5 + (uVar4 >> 0x10);
  uVar1 = uVar4 * 0x10000 + uVar1 * uVar6;
  if (uVar1 < uVar4 * 0x10000) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = (uint)((uVar7 & 0x80000000) != 0);
  local_480 = (ulong)(uVar7 * 2);
  if ((uVar1 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar3 = uVar1 * 2 + uVar3;
  if ((uVar3 < uVar1 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar4 = uVar4 + 1;
  }
  uVar2 = (int)local_480 + uVar2;
  if (uVar2 < local_480) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (uint)param_2[6] & 0xffff;
  uVar6 = (uint)(param_2[6] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[5] & 0xffff;
  uVar8 = (uint)(param_2[5] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar1;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar1 = uVar6 * 0x10000 + uVar1 * uVar7;
  if (uVar1 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar4 = uVar4 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar1 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar1 * 2 + uVar3);
  if ((uVar11 < uVar1 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar4 = uVar4 + 1;
  }
  uVar2 = (int)local_480 + uVar2;
  if (uVar2 < local_480) {
    uVar4 = uVar4 + 1;
  }
  param_1[0xb] = uVar11;
  uVar11 = param_2[6] & 0xffff;
  uVar12 = (ulong)((uint)(param_2[6] >> 0x10) & 0xffff);
  uVar10 = uVar11 * uVar12;
  iVar5 = (int)uVar11;
  local_360 = uVar12 * uVar12 + (uVar10 >> 0xf);
  uVar11 = (uVar10 & 0xffff) << 0x11;
  uVar1 = (int)uVar11 + iVar5 * iVar5;
  if (uVar1 < uVar11) {
    local_360 = local_360 + 1;
  }
  local_480 = local_360;
  uVar2 = uVar1 + uVar2;
  if ((ulong)uVar2 < (ulong)uVar1) {
    local_480 = local_360 + 1;
  }
  uVar4 = (int)local_480 + uVar4;
  uVar1 = (uint)(uVar4 < local_480);
  uVar3 = (uint)param_2[7] & 0xffff;
  uVar6 = (uint)(param_2[7] >> 0x10) & 0xffff;
  uVar7 = (uint)param_2[5] & 0xffff;
  uVar8 = (uint)(param_2[5] >> 0x10) & 0xffff;
  uVar9 = uVar7 * uVar6;
  iVar5 = uVar6 * uVar8;
  uVar6 = uVar9 + uVar8 * uVar3;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar8 = iVar5 + (uVar6 >> 0x10);
  uVar3 = uVar6 * 0x10000 + uVar3 * uVar7;
  if (uVar3 < uVar6 * 0x10000) {
    uVar8 = uVar8 + 1;
  }
  if ((uVar8 & 0x80000000) != 0) {
    uVar1 = uVar1 + 1;
  }
  local_480 = (ulong)(uVar8 * 2);
  if ((uVar3 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar3 * 2 + uVar2);
  if ((uVar11 < uVar3 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar1 = uVar1 + 1;
  }
  uVar4 = (int)local_480 + uVar4;
  if (uVar4 < local_480) {
    uVar1 = uVar1 + 1;
  }
  param_1[0xc] = uVar11;
  uVar2 = (uint)param_2[7] & 0xffff;
  uVar3 = (uint)(param_2[7] >> 0x10) & 0xffff;
  uVar6 = (uint)param_2[6] & 0xffff;
  uVar7 = (uint)(param_2[6] >> 0x10) & 0xffff;
  uVar8 = uVar6 * uVar3;
  iVar5 = uVar3 * uVar7;
  uVar3 = uVar8 + uVar7 * uVar2;
  if (uVar3 < uVar8) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = iVar5 + (uVar3 >> 0x10);
  uVar2 = uVar3 * 0x10000 + uVar2 * uVar6;
  if (uVar2 < uVar3 * 0x10000) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = (uint)((uVar7 & 0x80000000) != 0);
  local_480 = (ulong)(uVar7 * 2);
  if ((uVar2 & 0x80000000) != 0) {
    local_480 = local_480 + 1;
  }
  uVar11 = (ulong)(uVar2 * 2 + uVar4);
  if ((uVar11 < uVar2 * 2) && (local_480 = local_480 + 1, (local_480 & 0xffffffff) == 0)) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = (int)local_480 + uVar1;
  if (uVar1 < local_480) {
    uVar3 = uVar3 + 1;
  }
  param_1[0xd] = uVar11;
  uVar11 = param_2[7] & 0xffff;
  uVar2 = (uint)(param_2[7] >> 0x10) & 0xffff;
  uVar12 = uVar11 * uVar2;
  iVar5 = (int)uVar11;
  local_348 = uVar2 * uVar2 + (int)(uVar12 >> 0xf);
  uVar11 = (uVar12 & 0xffff) << 0x11;
  uVar2 = (int)uVar11 + iVar5 * iVar5;
  if (uVar2 < uVar11) {
    local_348 = local_348 + 1;
  }
  local_480._0_4_ = local_348;
  uVar11 = (ulong)(uVar2 + uVar1);
  if (uVar11 < uVar2) {
    local_480._0_4_ = local_348 + 1;
  }
  param_1[0xe] = uVar11;
  param_1[0xf] = (ulong)((int)local_480 + uVar3);
  return;
}
