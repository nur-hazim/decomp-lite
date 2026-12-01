#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_125_split_words(undefined4 *param_1,char *param_2)

{
  byte *pbVar1;
  char cVar2;
  char *pcVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  size_t sVar8;
  int iVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  long lVar19;
  byte bVar20;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  long local_50;
  undefined4 *local_48;
  
  bVar20 = 0;
  pcVar3 = param_2;
  if (param_2 == (char *)0x0) {
    puVar18 = param_1;
    for (lVar19 = 0xe; lVar19 != 0; lVar19 = lVar19 + -1) {
      *puVar18 = 0;
      puVar18 = puVar18 + 1;
    }
    return param_1;
  }
  do {
    cVar2 = *pcVar3;
    pcVar11 = param_2;
    if (cVar2 == '\0') goto LAB_001012ca;
  } while (((cVar2 != ' ') && (cVar2 != '\t')) && (pcVar3 = pcVar3 + 1, 3 < (byte)(cVar2 - 10U)));
  uVar7 = 0;
  iVar16 = 0;
LAB_001011b3:
  uVar14 = (long)(int)uVar7;
  if (param_2[(int)uVar7] != '\0') {
    do {
      uVar10 = uVar14;
      cVar2 = param_2[uVar10];
      uVar7 = uVar10 & 0xffffffff;
      if (cVar2 == '\0') goto LAB_001011b3;
      uVar14 = uVar10 + 1;
    } while (((byte)(cVar2 - 9U) < 5) || (cVar2 == ' '));
    iVar16 = iVar16 + 1;
    uVar14 = (ulong)(int)uVar10;
    do {
      pbVar1 = (byte *)(param_2 + uVar14);
      uVar7 = uVar14 & 0xffffffff;
      if ((*pbVar1 & 0xdf) == 0) break;
      uVar14 = uVar14 + 1;
    } while (4 < (byte)(*pbVar1 - 9));
    goto LAB_001011b3;
  }
  puVar18 = (undefined4 *)0x0;
  if (iVar16 != 0) {
    puVar18 = malloc((long)iVar16 * 0x38);
  }
  iVar13 = 0;
  puVar15 = puVar18;
LAB_001011ff:
  lVar19 = (long)iVar13;
  if (param_2[iVar13] != '\0') {
    do {
      lVar6 = lVar19;
      cVar2 = param_2[lVar6];
      iVar17 = (int)lVar6;
      iVar13 = iVar17;
      if (cVar2 == '\0') goto LAB_001011ff;
      lVar19 = lVar6 + 1;
    } while (((byte)(cVar2 - 9U) < 5) || (cVar2 == ' '));
    lVar19 = (long)iVar17;
    do {
      lVar12 = lVar19;
      if ((param_2[lVar12] & 0xdfU) == 0) break;
      lVar19 = lVar12 + 1;
    } while (4 < (byte)(param_2[lVar12] - 9U));
    iVar13 = (int)lVar12;
    lVar12 = (long)(iVar13 - iVar17);
    sVar8 = (size_t)((iVar13 - iVar17) + 1);
    pvVar4 = malloc(sVar8);
    lVar19 = __memcpy_chk(pvVar4,param_2 + lVar6,lVar12,sVar8);
    *(undefined1 *)(lVar19 + lVar12) = 0;
    *puVar15 = 4;
    *(long *)(puVar15 + 6) = lVar19;
    *(long *)(puVar15 + 8) = lVar12;
    puVar15 = puVar15 + 0xe;
    goto LAB_001011ff;
  }
  puVar15 = &local_6c;
  for (lVar19 = 0xd; lVar19 != 0; lVar19 = lVar19 + -1) {
    *puVar15 = 0;
    puVar15 = puVar15 + (ulong)bVar20 * -2 + 1;
  }
  local_70 = 5;
  local_50 = (long)iVar16;
  local_48 = puVar18;
LAB_001013ff:
  puVar18 = &local_70;
  puVar15 = param_1;
  for (lVar19 = 0xe; lVar19 != 0; lVar19 = lVar19 + -1) {
    *puVar15 = *puVar18;
    puVar18 = puVar18 + (ulong)bVar20 * -2 + 1;
    puVar15 = puVar15 + (ulong)bVar20 * -2 + 1;
  }
  return param_1;
  while (pcVar11 = pcVar11 + 1, cVar2 != ',') {
LAB_001012ca:
    cVar2 = *pcVar11;
    if (cVar2 == '\0') {
      lVar19 = 0;
      for (; cVar2 = *param_2, cVar2 != '\0'; param_2 = param_2 + 1) {
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          lVar19 = (lVar19 + 1) - (ulong)((cVar2 + 1U & 1) == 0);
        }
      }
      puVar18 = &local_6c;
      for (lVar6 = 0xd; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar18 = 0;
        puVar18 = puVar18 + 1;
      }
      local_70 = 2;
      local_68 = lVar19;
      goto LAB_001013ff;
    }
  }
  iVar16 = 0;
  pcVar3 = param_2;
  while( true ) {
    iVar13 = iVar16 + 1;
    if (*pcVar3 == '\0') break;
    if (*pcVar3 != ',') {
      iVar13 = iVar16;
    }
    iVar16 = iVar13;
    pcVar3 = pcVar3 + 1;
  }
  lVar19 = 0;
  iVar17 = 0;
  pvVar4 = malloc((long)iVar13 * 0x38);
  iVar16 = 0;
  do {
    cVar2 = param_2[lVar19];
    if ((cVar2 == ',') || (cVar2 == '\0')) {
      iVar9 = (int)lVar19 - iVar17;
      sVar8 = (size_t)(iVar9 + 1);
      puVar18 = (undefined4 *)((long)iVar16 * 0x38 + (long)pvVar4);
      pvVar5 = malloc(sVar8);
      lVar12 = (long)iVar9;
      lVar6 = __memcpy_chk(pvVar5,param_2 + iVar17,lVar12,sVar8);
      *puVar18 = 4;
      *(long *)(puVar18 + 6) = lVar6;
      *(undefined1 *)(lVar6 + lVar12) = 0;
      *(long *)(puVar18 + 8) = lVar12;
      if (cVar2 == '\0') break;
      iVar17 = (int)lVar19 + 1;
      iVar16 = iVar16 + 1;
    }
    lVar19 = lVar19 + 1;
  } while( true );
  puVar18 = &local_6c;
  for (lVar19 = 0xd; lVar19 != 0; lVar19 = lVar19 + -1) {
    *puVar18 = 0;
    puVar18 = puVar18 + (ulong)bVar20 * -2 + 1;
  }
  local_70 = 5;
  local_50 = (long)iVar13;
  local_48 = pvVar4;
  goto LAB_001013ff;
}
