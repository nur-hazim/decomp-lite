#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_125_split_words(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  long lVar7;
  uint uVar8;
  size_t sVar9;
  ulong uVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  long lVar14;
  int iVar15;
  char *pcVar16;
  undefined4 *puVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  bool bVar21;
  long local_40;
  
  if (param_2 == (char *)0x0) {
    local_40 = 0;
    puVar5 = (undefined4 *)0x0;
    uVar11 = 0;
    lVar14 = 0;
    goto LAB_001012d9;
  }
  cVar3 = *param_2;
  if (cVar3 != '\0') {
    pcVar16 = param_2 + 1;
    pcVar12 = pcVar16;
    cVar2 = cVar3;
    do {
      if (((byte)(cVar2 - 9U) < 5) || (cVar2 == ' ')) {
        iVar4 = 0;
        iVar15 = 0;
        cVar2 = cVar3;
        goto LAB_0010131d;
      }
      cVar2 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar13 = pcVar16;
      cVar1 = cVar3;
    } while (cVar2 != '\0');
LAB_001011af:
    if (cVar1 != ',') goto LAB_001011a0;
    iVar4 = 0;
    do {
      bVar21 = cVar3 == ',';
      cVar3 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      iVar4 = iVar4 + (uint)bVar21;
    } while (cVar3 != '\0');
    iVar15 = 0;
    local_40 = (long)(iVar4 + 1);
    puVar5 = malloc(local_40 * 0x38);
    iVar4 = 0;
    for (lVar14 = 0; (cVar3 = param_2[lVar14], cVar3 != ',' && (cVar3 != '\0')); lVar14 = lVar14 + 1
        ) {
LAB_00101205:
    }
    iVar19 = (int)lVar14 - iVar15;
    lVar20 = (long)iVar19;
    sVar9 = (size_t)(iVar19 + 1);
    puVar17 = puVar5 + (long)iVar4 * 0xe;
    pvVar6 = malloc(sVar9);
    lVar7 = __memcpy_chk(pvVar6,param_2 + iVar15,lVar20,sVar9);
    *(undefined1 *)(lVar7 + lVar20) = 0;
    *puVar17 = 4;
    *(long *)(puVar17 + 6) = lVar7;
    *(long *)(puVar17 + 8) = lVar20;
    if (cVar3 != '\0') {
      iVar15 = (int)lVar14 + 1;
      iVar4 = iVar4 + 1;
      goto LAB_00101205;
    }
    goto LAB_00101398;
  }
  lVar14 = 0;
  goto LAB_001012c8;
LAB_0010131d:
  if (cVar2 == '\0') goto LAB_0010134b;
  pcVar16 = param_2 + (long)iVar4 + 1;
  while (((byte)(cVar2 - 9U) < 5 || (cVar2 == ' '))) {
    cVar2 = *pcVar16;
    pcVar16 = pcVar16 + 1;
    iVar4 = iVar4 + 1;
    if (cVar2 == '\0') goto LAB_0010134b;
  }
  iVar15 = iVar15 + 1;
  cVar2 = param_2[iVar4];
  if (cVar2 == '\0') goto LAB_0010134b;
  pcVar16 = param_2 + (long)iVar4 + 1;
  while ((4 < (byte)(cVar2 - 9U) && (cVar2 != ' '))) {
    cVar2 = *pcVar16;
    pcVar16 = pcVar16 + 1;
    iVar4 = iVar4 + 1;
    if (cVar2 == '\0') goto LAB_0010134b;
  }
  cVar2 = param_2[iVar4];
  goto LAB_0010131d;
LAB_0010134b:
  local_40 = (long)iVar15;
  puVar5 = (undefined4 *)0x0;
  if (iVar15 != 0) {
    puVar5 = malloc(local_40 * 0x38);
  }
  uVar10 = 0;
  uVar18 = 0;
  puVar17 = puVar5;
  while (pcVar16 = param_2 + uVar18, cVar3 != '\0') {
    pcVar12 = param_2 + uVar18 + 1;
    while ((iVar4 = (int)uVar10, (byte)(cVar3 - 9U) < 5 || (cVar3 == ' '))) {
      cVar3 = *pcVar12;
      uVar10 = (ulong)(iVar4 + 1);
      pcVar12 = pcVar12 + 1;
      pcVar16 = pcVar16 + 1;
      if (cVar3 == '\0') goto LAB_00101398;
    }
    uVar18 = (ulong)iVar4;
    pcVar12 = param_2 + uVar18;
    cVar3 = *pcVar12;
    if (cVar3 == '\0') {
      lVar14 = 0;
      sVar9 = 1;
    }
    else {
      uVar10 = uVar10 & 0xffffffff;
      pcVar13 = param_2 + uVar18 + 1;
      do {
        pcVar12 = pcVar13;
        iVar15 = (int)uVar10;
        if (((byte)(cVar3 - 9U) < 5) || (cVar3 == ' ')) {
          uVar18 = (ulong)iVar15;
          pcVar12 = param_2 + uVar18;
          lVar14 = (long)(iVar15 - iVar4);
          sVar9 = (size_t)((iVar15 - iVar4) + 1);
          goto LAB_0010144a;
        }
        cVar3 = *pcVar12;
        uVar8 = iVar15 + 1;
        uVar10 = (ulong)uVar8;
        pcVar13 = pcVar12 + 1;
      } while (cVar3 != '\0');
      uVar18 = (ulong)(int)uVar8;
      lVar14 = (long)(int)(uVar8 - iVar4);
      sVar9 = (size_t)(int)((uVar8 - iVar4) + 1);
      uVar10 = uVar18;
    }
LAB_0010144a:
    pvVar6 = malloc(sVar9);
    lVar7 = __memcpy_chk(pvVar6,pcVar16,lVar14,sVar9);
    *(undefined1 *)(lVar7 + lVar14) = 0;
    *puVar17 = 4;
    *(long *)(puVar17 + 6) = lVar7;
    *(long *)(puVar17 + 8) = lVar14;
    puVar17 = puVar17 + 0xe;
    cVar3 = *pcVar12;
  }
LAB_00101398:
  uVar11 = 5;
  lVar14 = 0;
  goto LAB_001012d9;
LAB_001011a0:
  cVar1 = *pcVar13;
  pcVar13 = pcVar13 + 1;
  if (cVar1 == '\0') goto LAB_001012a3;
  goto LAB_001011af;
LAB_001012a3:
  lVar14 = 0;
  do {
    if ((byte)(cVar3 + 0x9fU) < 0x1a) {
      lVar14 = (lVar14 + 1) - (ulong)((cVar3 + 1U & 1) == 0);
    }
    cVar3 = *pcVar16;
    pcVar16 = pcVar16 + 1;
  } while (cVar3 != '\0');
LAB_001012c8:
  local_40 = 0;
  uVar11 = 2;
  puVar5 = (undefined4 *)0x0;
LAB_001012d9:
  *(long *)(param_1 + 2) = lVar14;
  *param_1 = uVar11;
  *(long *)(param_1 + 8) = local_40;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined4 **)(param_1 + 10) = puVar5;
  *(undefined8 *)(param_1 + 0xc) = 0;
  return param_1;
}
