#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_140_fix_spaces(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  sVar1 = strlen(param_1);
  pcVar2 = malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar7 = pcVar2;
  if (sVar1 != 0) {
    uVar4 = 0;
    lVar6 = 0;
    do {
      while (param_1[uVar4] != ' ') {
        lVar5 = lVar6 + 1;
        *pcVar7 = param_1[uVar4];
        uVar4 = uVar4 + 1;
        pcVar7 = pcVar2 + lVar5;
LAB_00101196:
        lVar6 = lVar5;
        if (sVar1 <= uVar4) goto LAB_001011e1;
      }
      if (sVar1 <= uVar4) break;
      uVar3 = 0;
      uVar8 = sVar1 - uVar4;
      do {
        if (param_1[uVar4] != ' ') {
          if (uVar3 < 3) {
            lVar5 = lVar6;
            if (uVar3 != 0) goto LAB_00101210;
            goto LAB_00101196;
          }
          *pcVar7 = '-';
          goto LAB_001011dc;
        }
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + 1;
      } while (uVar8 != uVar3);
      uVar3 = uVar8;
      if (uVar8 < 3) {
LAB_00101210:
        *pcVar7 = '_';
        lVar5 = lVar6 + 1;
        if (uVar3 == 2) {
          pcVar2[lVar5] = '_';
          pcVar7 = pcVar2 + lVar6 + 2;
          lVar5 = lVar6 + 2;
        }
        else {
          pcVar7 = pcVar2 + lVar5;
        }
        goto LAB_00101196;
      }
      *pcVar7 = '-';
LAB_001011dc:
      pcVar7 = pcVar2 + lVar6 + 1;
      lVar6 = lVar6 + 1;
    } while (uVar4 < sVar1);
  }
LAB_001011e1:
  *pcVar7 = '\0';
  return pcVar2;
}
