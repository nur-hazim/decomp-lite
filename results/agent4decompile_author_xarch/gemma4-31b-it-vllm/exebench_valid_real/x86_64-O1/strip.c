#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void strip(char *param_1)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  char cVar7;
  char *pcVar8;
  ulong uVar9;
  
  if (param_1 != (char *)0x0) {
    pcVar8 = param_1 + 1;
    cVar7 = param_1[1];
    iVar3 = (int)pcVar8;
    if (cVar7 == '\0') {
      return;
    }
    do {
      pcVar5 = param_1;
      if (0 < (1 - iVar3) + (int)pcVar8) {
        do {
          if (*pcVar5 == cVar7) {
            *pcVar8 = -1;
            break;
          }
          pcVar5 = pcVar5 + 1;
        } while (pcVar8 != pcVar5);
      }
      pcVar8 = pcVar8 + 1;
      cVar7 = *pcVar8;
    } while (cVar7 != '\0');
    cVar7 = param_1[1];
    if (cVar7 != '\0') {
      uVar6 = 1;
      while (cVar7 != -1) {
        uVar6 = uVar6 + 1;
        cVar7 = param_1[uVar6];
        if (cVar7 == '\0') {
          return;
        }
      }
      iVar3 = (int)uVar6;
      uVar9 = uVar6 & 0xffffffff;
      cVar7 = param_1[iVar3];
      uVar2 = (long)(iVar3 + 1);
      while (uVar1 = uVar2, cVar7 == -1) {
        uVar2 = uVar1 + 1;
        uVar6 = uVar1;
        cVar7 = param_1[uVar1];
      }
      if (iVar3 != 0) {
        iVar4 = (int)uVar6;
        pcVar8 = param_1 + iVar4;
        cVar7 = *pcVar8;
        while (cVar7 != '\0') {
          iVar4 = iVar4 + 1;
          if (cVar7 != -1) {
            param_1[(int)uVar9] = cVar7;
            *pcVar8 = -1;
            uVar9 = (ulong)((int)uVar9 + 1);
          }
          iVar3 = (int)uVar9;
          pcVar8 = param_1 + iVar4;
          cVar7 = *pcVar8;
        }
        param_1[iVar3] = '\0';
      }
    }
  }
  return;
}
