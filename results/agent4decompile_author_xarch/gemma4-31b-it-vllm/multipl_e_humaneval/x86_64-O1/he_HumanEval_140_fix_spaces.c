#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_140_fix_spaces(char *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  size_t sVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  if (param_1 == (char *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    sVar3 = strlen(param_1);
    pvVar4 = malloc(sVar3 + 1);
    if (pvVar4 != (void *)0x0) {
      if (sVar3 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = 0;
        uVar7 = 0;
        do {
          pcVar2 = param_1 + uVar7;
          if (*pcVar2 == ' ') {
            if (uVar7 < sVar3) {
              uVar9 = sVar3 - uVar7;
              uVar5 = 0;
              do {
                if (param_1[uVar7] != ' ') {
                  if (2 < uVar5) goto LAB_001011c6;
                  if (uVar5 == 0) goto LAB_001011ce;
                  goto LAB_001011a7;
                }
                uVar5 = uVar5 + 1;
                uVar7 = uVar7 + 1;
              } while (uVar5 != uVar9);
              uVar5 = uVar9;
              if (uVar9 < 3) {
LAB_001011a7:
                puVar6 = (undefined1 *)((long)pvVar4 + lVar8);
                puVar1 = puVar6 + uVar5;
                do {
                  *puVar6 = 0x5f;
                  puVar6 = puVar6 + 1;
                } while (puVar6 != puVar1);
                lVar8 = lVar8 + uVar5;
              }
              else {
LAB_001011c6:
                *(undefined1 *)((long)pvVar4 + lVar8) = 0x2d;
                lVar8 = lVar8 + 1;
              }
            }
          }
          else {
            uVar7 = uVar7 + 1;
            *(char *)((long)pvVar4 + lVar8) = *pcVar2;
            lVar8 = lVar8 + 1;
          }
LAB_001011ce:
        } while (uVar7 < sVar3);
      }
      *(undefined1 *)((long)pvVar4 + lVar8) = 0;
    }
  }
  return pvVar4;
}
