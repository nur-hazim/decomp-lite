#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_125_split_words(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  long lVar6;
  size_t __size;
  undefined4 uVar7;
  char *pcVar8;
  char cVar9;
  long lVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int iVar15;
  long lVar16;
  bool bVar17;
  long local_40;
  
  if (param_2 == (char *)0x0) {
    local_40 = 0;
    puVar4 = (undefined4 *)0x0;
    uVar7 = 0;
    lVar10 = 0;
    goto LAB_001012d9;
  }
  cVar9 = *param_2;
  if (cVar9 != '\0') {
    pcVar13 = param_2 + 1;
    pcVar8 = pcVar13;
    cVar1 = cVar9;
LAB_00101178:
    if ((4 < (byte)(cVar1 - 9U)) && (cVar1 != ' ')) goto code_r0x0010118c;
    iVar3 = 0;
    iVar12 = 0;
    cVar1 = cVar9;
    while (cVar1 != '\0') {
      pcVar13 = param_2 + (long)iVar3 + 1;
      while (((byte)(cVar1 - 9U) < 5 || (cVar1 == ' '))) {
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        iVar3 = iVar3 + 1;
        if (cVar1 == '\0') goto LAB_0010134b;
      }
      iVar12 = iVar12 + 1;
      pcVar13 = param_2 + (long)iVar3 + 1;
      while ((4 < (byte)(cVar1 - 9U) && (cVar1 != ' '))) {
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        iVar3 = iVar3 + 1;
        if (cVar1 == '\0') goto LAB_0010134b;
      }
    }
LAB_0010134b:
    local_40 = (long)iVar12;
    puVar4 = (undefined4 *)0x0;
    if (iVar12 != 0) {
      puVar4 = malloc(local_40 * 0x38);
    }
    iVar3 = 0;
    puVar14 = puVar4;
    while( true ) {
      pcVar13 = param_2 + iVar3;
      if (cVar9 == '\0') break;
      pcVar8 = param_2 + (long)iVar3 + 1;
      while (((byte)(cVar9 - 9U) < 5 || (cVar9 == ' '))) {
        cVar9 = *pcVar8;
        iVar3 = iVar3 + 1;
        pcVar8 = pcVar8 + 1;
        pcVar13 = pcVar13 + 1;
        if (cVar9 == '\0') goto LAB_00101397;
      }
      pcVar8 = param_2 + (long)iVar3 + 1;
      iVar12 = iVar3;
      do {
        pcVar11 = pcVar8;
        if (((byte)(cVar9 - 9U) < 5) || (cVar9 == ' ')) {
          iVar15 = iVar12 - iVar3;
          pcVar11 = param_2 + iVar12;
          iVar3 = iVar12;
          goto LAB_00101422;
        }
        cVar9 = *pcVar11;
        iVar12 = iVar12 + 1;
        pcVar8 = pcVar11 + 1;
      } while (cVar9 != '\0');
      iVar15 = iVar12 - iVar3;
      iVar3 = iVar12;
LAB_00101422:
      lVar6 = (long)iVar15;
      pvVar5 = malloc((long)(iVar15 + 1));
      lVar10 = __memcpy_chk(pvVar5,pcVar13,lVar6,(long)(iVar15 + 1));
      *(undefined1 *)(lVar10 + lVar6) = 0;
      *puVar14 = 4;
      *(long *)(puVar14 + 6) = lVar10;
      *(long *)(puVar14 + 8) = lVar6;
      cVar9 = *pcVar11;
      puVar14 = puVar14 + 0xe;
    }
    goto LAB_00101397;
  }
  lVar10 = 0;
  goto LAB_001012c8;
code_r0x0010118c:
  cVar1 = *pcVar8;
  pcVar8 = pcVar8 + 1;
  pcVar11 = pcVar13;
  cVar2 = cVar9;
  if (cVar1 == '\0') goto LAB_001011af;
  goto LAB_00101178;
  while( true ) {
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    if (cVar2 == '\0') break;
LAB_001011af:
    if (cVar2 == ',') {
      iVar3 = 0;
      do {
        bVar17 = cVar9 == ',';
        cVar9 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        iVar3 = iVar3 + (uint)bVar17;
      } while (cVar9 != '\0');
      lVar10 = 0;
      iVar12 = 0;
      local_40 = (long)(iVar3 + 1);
      puVar4 = malloc(local_40 * 0x38);
      iVar3 = 0;
      do {
        cVar9 = param_2[lVar10];
        if ((cVar9 == ',') || (cVar9 == '\0')) {
          iVar15 = (int)lVar10 - iVar12;
          lVar16 = (long)iVar15;
          __size = (size_t)(iVar15 + 1);
          puVar14 = puVar4 + (long)iVar3 * 0xe;
          pvVar5 = malloc(__size);
          lVar6 = __memcpy_chk(pvVar5,param_2 + iVar12,lVar16,__size);
          *(undefined1 *)(lVar6 + lVar16) = 0;
          *puVar14 = 4;
          *(long *)(puVar14 + 6) = lVar6;
          *(long *)(puVar14 + 8) = lVar16;
          if (cVar9 == '\0') {
LAB_00101397:
            uVar7 = 5;
            lVar10 = 0;
            goto LAB_001012d9;
          }
          iVar12 = (int)lVar10 + 1;
          iVar3 = iVar3 + 1;
        }
        lVar10 = lVar10 + 1;
      } while( true );
    }
  }
  lVar10 = 0;
  do {
    if ((byte)(cVar9 + 0x9fU) < 0x1a) {
      lVar10 = (lVar10 + 1) - (ulong)((cVar9 + 1U & 1) == 0);
    }
    cVar9 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar9 != '\0');
LAB_001012c8:
  local_40 = 0;
  uVar7 = 2;
  puVar4 = (undefined4 *)0x0;
LAB_001012d9:
  *(long *)(param_1 + 2) = lVar10;
  *param_1 = uVar7;
  *(long *)(param_1 + 8) = local_40;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined4 **)(param_1 + 10) = puVar4;
  *(undefined8 *)(param_1 + 0xc) = 0;
  return param_1;
}
