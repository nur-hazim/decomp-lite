#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void strip(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  if (param_1 != (char *)0x0) {
    cVar3 = param_1[1];
    pcVar2 = param_1;
    if (cVar3 == '\0') {
      return;
    }
    do {
      pcVar4 = pcVar2 + 1;
      pcVar1 = param_1;
      do {
        if (*pcVar1 == cVar3) {
          *pcVar4 = -1;
          break;
        }
        pcVar1 = pcVar1 + 1;
      } while (pcVar4 != pcVar1);
      cVar3 = pcVar2[2];
      pcVar2 = pcVar4;
    } while (cVar3 != '\0');
    cVar3 = param_1[1];
    if (cVar3 != '\0') {
      uVar7 = 1;
      while (cVar3 != -1) {
        uVar7 = uVar7 + 1;
        cVar3 = param_1[uVar7];
        if (cVar3 == '\0') {
          return;
        }
      }
      lVar8 = (long)(int)uVar7;
      uVar6 = uVar7 & 0xffffffff;
      pcVar2 = param_1 + lVar8 + 1;
      do {
        pcVar1 = pcVar2;
        pcVar2 = pcVar1 + 1;
      } while (*pcVar1 == -1);
      cVar3 = *pcVar1;
      if (cVar3 != '\0') {
        pcVar2 = param_1 + (long)((((int)uVar7 + 1) - (int)(param_1 + lVar8 + 1)) + (int)pcVar1) + 1
        ;
        do {
          lVar8 = (long)(int)uVar6;
          pcVar4 = pcVar1;
          while (pcVar1 = pcVar2, cVar3 == -1) {
            cVar3 = *pcVar1;
            pcVar2 = pcVar1 + 1;
            pcVar4 = pcVar1;
            if (cVar3 == '\0') goto LAB_001011c4;
          }
          param_1[lVar8] = cVar3;
          uVar5 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar5;
          *pcVar4 = -1;
          cVar3 = *pcVar1;
          pcVar2 = pcVar1 + 1;
        } while (cVar3 != '\0');
        lVar8 = (long)(int)uVar5;
      }
LAB_001011c4:
      param_1[lVar8] = '\0';
      return;
    }
  }
  return;
}
