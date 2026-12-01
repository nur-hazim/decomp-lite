#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void strip(char *param_1)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  
  if (param_1 != (char *)0x0) {
    cVar3 = param_1[1];
    pcVar5 = param_1;
    if (cVar3 == '\0') {
      return;
    }
    do {
      pcVar4 = pcVar5 + 1;
      pcVar8 = param_1;
      do {
        if (*pcVar8 == cVar3) {
          *pcVar4 = -1;
          break;
        }
        pcVar8 = pcVar8 + 1;
      } while (pcVar4 != pcVar8);
      cVar3 = pcVar5[2];
      pcVar5 = pcVar4;
    } while (cVar3 != '\0');
    cVar3 = param_1[1];
    if (cVar3 != '\0') {
      uVar11 = 1;
      do {
        if (cVar3 == -1) {
          iVar10 = (int)uVar11;
          uVar7 = uVar11 & 0xffffffff;
          pcVar5 = param_1 + iVar10;
          cVar3 = *pcVar5;
          uVar1 = (long)(iVar10 + 1);
          pcVar8 = pcVar5;
          if (cVar3 == -1) {
            do {
              uVar2 = uVar1;
              uVar1 = uVar2 + 1;
            } while (param_1[uVar2] == -1);
            uVar11 = uVar2 & 0xffffffff;
            pcVar5 = param_1 + (int)uVar2;
            pcVar8 = param_1 + iVar10;
            cVar3 = *pcVar5;
          }
          if (cVar3 != '\0') {
            lVar9 = (long)iVar10;
            pcVar8 = param_1 + (long)(int)uVar11 + 1;
            do {
              pcVar4 = pcVar8;
              if (cVar3 != -1) {
                param_1[lVar9] = cVar3;
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulong)uVar6;
                *pcVar5 = -1;
                lVar9 = (long)(int)uVar6;
              }
              cVar3 = *pcVar4;
              pcVar8 = pcVar4 + 1;
              pcVar5 = pcVar4;
            } while (cVar3 != '\0');
            pcVar8 = param_1 + lVar9;
          }
          *pcVar8 = '\0';
          return;
        }
        uVar11 = uVar11 + 1;
        cVar3 = param_1[uVar11];
      } while (cVar3 != '\0');
      return;
    }
  }
  return;
}
