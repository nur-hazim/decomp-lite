#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

char* he_HumanEval_140_fix_spaces(char *param_1)
{
  char *pcVar1;
  long lVar3;
  size_t sVar4;
  void *pvVar5;
  size_t sVar6;
  long lVar7;
  unsigned long uVar8;
  unsigned long uVar9;
  bool bVar10;
  
  if (param_1 == (char *)0x0) {
    return NULL;
  }
  sVar4 = strlen(param_1);
  pvVar5 = malloc(sVar4 + 1);
  if (pvVar5 == (void *)0x0) {
    return NULL;
  }
  else {
    lVar3 = 0;
    uVar8 = 0;
    while (uVar8 < sVar4) {
      lVar7 = lVar3;
      pcVar1 = (char *)((long)pvVar5 + lVar7);
      sVar6 = uVar8;
      if (param_1[uVar8] == ' ') {
        for (; (sVar6 != sVar4 && (param_1[sVar6] == ' ')); sVar6 = sVar6 + 1) {
        }
        uVar9 = sVar6 - uVar8;
        if (uVar9 < 3) {
          bVar10 = sVar6 != uVar8;
          lVar3 = lVar7;
          uVar8 = sVar6;
          if (bVar10) {
            *pcVar1 = '_';
            lVar3 = lVar7 + 1;
            if (uVar9 == 2) {
              *(char *)((long)pvVar5 + lVar7 + 1) = '_';
              lVar3 = lVar7 + 2;
            }
          }
        }
        else {
          *pcVar1 = '-';
          lVar3 = lVar7 + 1;
          uVar8 = sVar6;
        }
      }
      else {
        *pcVar1 = param_1[uVar8];
        lVar3 = lVar7 + 1;
        uVar8 = uVar8 + 1;
      }
    }
    pcVar1 = (char *)((long)pvVar5 + lVar3);
    *pcVar1 = '\0';
  }
  return (char *)pvVar5;
}
