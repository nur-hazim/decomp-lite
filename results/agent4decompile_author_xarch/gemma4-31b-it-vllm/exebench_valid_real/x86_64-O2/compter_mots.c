#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

int compter_mots(char *param_1, ulong *param_2)
{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  
  sVar2 = strlen(param_1);
  if (sVar2 == 0) {
    *param_2 = 0;
    return 0;
  }
  pcVar3 = param_1 + (sVar2 - 1);
  if (*pcVar3 != ' ') goto LAB_001011bc;
  do {
    *pcVar3 = '\0';
    pcVar3 = pcVar3 - 1;
  } while (pcVar3 >= param_1 && *pcVar3 == ' ');
  
  cVar1 = *param_1;
  while (cVar1 == ' ') {
    param_1 = param_1 + 1;
LAB_001011bc:
    cVar1 = *param_1;
  }
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 0;
  }
  uVar6 = 0;
  uVar5 = 0;
  bVar4 = false;
  iVar7 = 1;
  do {
    while ((cVar1 != '\"' && (cVar1 != '\''))) {
      if ((cVar1 != ' ') || (bVar4)) {
        cVar1 = param_1[1];
        uVar5 = uVar5 + 1;
        param_1 = param_1 + 1;
      }
      else {
        cVar1 = *param_1;
        if (uVar6 < uVar5) {
          uVar6 = uVar5;
        }
        iVar7 = iVar7 + 1;
        while (cVar1 == ' ') {
          param_1 = param_1 + 1;
          cVar1 = *param_1;
        }
        uVar5 = 0;
        bVar4 = false;
      }
      if (cVar1 == '\0') goto LAB_00101210;
    }
    cVar1 = param_1[1];
    bVar4 = (bool)(bVar4 ^ 1);
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
LAB_00101210:
  if (uVar5 > uVar6) {
    uVar6 = uVar5;
  }
  *param_2 = uVar6;
  return iVar7;
}
