#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_125_split_words(undefined4 *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  char cVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  size_t sVar9;
  int iVar10;
  long lVar11;
  undefined4 *puVar12;
  int local_5c;
  undefined4 *local_58;
  long local_40;
  
  if (param_2 == (char *)0x0) {
    uVar3 = 0;
    lVar6 = 0;
    local_40 = 0;
    local_58 = (undefined4 *)0x0;
  }
  else {
    cVar5 = *param_2;
    pcVar8 = param_2;
    cVar1 = cVar5;
    if (cVar5 == '\0') {
      lVar6 = 0;
    }
    else {
      do {
        if (((byte)(cVar1 - 9U) < 5) || (cVar1 == ' ')) {
          iVar2 = 0;
          local_5c = 0;
          goto LAB_00101213;
        }
        cVar1 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar8 = param_2 + 1;
      cVar1 = cVar5;
      do {
        if (cVar1 == ',') {
          iVar2 = 0;
          pcVar8 = param_2 + 1;
          do {
            iVar2 = iVar2 + (uint)(cVar5 == ',');
            cVar5 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar5 != '\0');
          local_40 = (long)(iVar2 + 1);
          local_58 = malloc(local_40 * 0x38);
          lVar6 = 0;
          local_5c = 0;
          iVar2 = 0;
          do {
            cVar1 = param_2[lVar6];
            if ((cVar1 == ',') || (cVar1 == '\0')) {
              iVar10 = (int)lVar6 - local_5c;
              sVar9 = (size_t)(iVar10 + 1);
              pvVar4 = malloc(sVar9);
              lVar11 = (long)iVar10;
              __memcpy_chk(pvVar4,param_2 + local_5c,lVar11,sVar9);
              *(undefined1 *)((long)pvVar4 + lVar11) = 0;
              puVar12 = local_58 + (long)iVar2 * 0xe;
              *puVar12 = 4;
              *(void **)(puVar12 + 6) = pvVar4;
              *(long *)(puVar12 + 8) = lVar11;
              iVar2 = iVar2 + 1;
              if (cVar1 == '\0') {
                uVar3 = 5;
                lVar6 = 0;
                goto LAB_0010146b;
              }
              local_5c = (int)lVar6 + 1;
            }
            lVar6 = lVar6 + 1;
          } while( true );
        }
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      lVar6 = 0;
      do {
        param_2 = param_2 + 1;
        if ((byte)(cVar5 + 0x9fU) < 0x1a) {
          lVar6 = (lVar6 + 1) - (ulong)((cVar5 + 1U & 1) == 0);
        }
        cVar5 = *param_2;
      } while (cVar5 != '\0');
    }
    uVar3 = 2;
    local_40 = 0;
    local_58 = (undefined4 *)0x0;
  }
LAB_0010146b:
  *param_1 = uVar3;
  *(long *)(param_1 + 2) = lVar6;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(long *)(param_1 + 8) = local_40;
  *(undefined4 **)(param_1 + 10) = local_58;
  *(undefined8 *)(param_1 + 0xc) = 0;
  return param_1;
LAB_00101213:
  cVar1 = param_2[iVar2];
  if (cVar1 != '\0') {
    pcVar8 = param_2 + (long)iVar2 + 1;
    do {
      if ((4 < (byte)(cVar1 - 9U)) && (cVar1 != ' ')) {
        local_5c = local_5c + 1;
        cVar1 = param_2[iVar2];
        if (cVar1 != '\0') {
          pcVar8 = param_2 + (long)iVar2 + 1;
          goto LAB_001011e8;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    goto LAB_00101213;
  }
  local_58 = (undefined4 *)0x0;
  if (0 < local_5c) {
    local_58 = malloc((long)local_5c * 0x38);
  }
  iVar2 = 0;
  puVar12 = local_58;
LAB_00101240:
  while( true ) {
    pcVar8 = param_2 + iVar2;
    cVar1 = *pcVar8;
    if (cVar1 == '\0') break;
    pcVar7 = param_2 + (long)iVar2 + 1;
    iVar10 = iVar2;
    do {
      if ((4 < (byte)(cVar1 - 9U)) && (cVar1 != ' ')) {
        cVar1 = param_2[iVar10];
        iVar2 = iVar10;
        if (cVar1 == '\0') goto LAB_001012c6;
        pcVar7 = param_2 + (long)iVar10 + 1;
        goto LAB_001012a9;
      }
      iVar2 = iVar10 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
      iVar10 = iVar2;
    } while (cVar1 != '\0');
  }
  local_40 = (long)local_5c;
  uVar3 = 5;
  lVar6 = 0;
  goto LAB_0010146b;
  while( true ) {
    iVar2 = iVar2 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
LAB_001011e8:
    if (((byte)(cVar1 - 9U) < 5) || (cVar1 == ' ')) break;
  }
  goto LAB_00101213;
  while( true ) {
    iVar2 = iVar2 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
LAB_001012a9:
    if (((byte)(cVar1 - 9U) < 5) || (cVar1 == ' ')) break;
  }
LAB_001012c6:
  sVar9 = (size_t)((iVar2 - iVar10) + 1);
  pvVar4 = malloc(sVar9);
  lVar6 = (long)(iVar2 - iVar10);
  __memcpy_chk(pvVar4,pcVar8,lVar6,sVar9);
  *(undefined1 *)((long)pvVar4 + lVar6) = 0;
  *puVar12 = 4;
  *(void **)(puVar12 + 6) = pvVar4;
  *(long *)(puVar12 + 8) = lVar6;
  puVar12 = puVar12 + 0xe;
  goto LAB_00101240;
}
