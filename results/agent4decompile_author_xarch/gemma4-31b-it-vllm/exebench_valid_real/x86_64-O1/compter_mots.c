#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

uint compter_mots(char *param_1, ulong *param_2)
{
  bool bVar1;
  char cVar2;
  size_t sVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  
  sVar3 = strlen(param_1);
  if (sVar3 == 0) {
    *param_2 = 0;
    return 0;
  }
  pcVar4 = param_1 + (sVar3 - 1);
  cVar2 = *pcVar4;
  while (cVar2 == ' ') {
    *pcVar4 = '\0';
    pcVar4 = pcVar4 - 1;
    if (pcVar4 < param_1) break;
    cVar2 = *pcVar4;
  }
  cVar2 = *param_1;
  while (cVar2 == ' ') {
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  }
  uVar7 = (uint)(cVar2 != '\0');
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    uVar6 = 0;
    uVar5 = 0;
  }
  else {
    uVar6 = 0;
    uVar5 = 0;
    bVar1 = false;
    do {
      if ((cVar2 == '\"') || (cVar2 == '\'')) {
        bVar1 = (bool)(bVar1 ^ 1);
      }
      else if ((bVar1) || (cVar2 != ' ')) {
        uVar5 = uVar5 + 1;
      }
      else {
        if (uVar6 < uVar5) {
          uVar6 = uVar5;
        }
        uVar7 = uVar7 + 1;
        cVar2 = *param_1;
        while (cVar2 == ' ') {
          param_1 = param_1 + 1;
          cVar2 = *param_1;
        }
        param_1 = param_1 - 1;
        uVar5 = 0;
        bVar1 = false;
      }
      param_1 = param_1 + 1;
      cVar2 = *param_1;
    } while (cVar2 != '\0');
  }
  if (uVar5 > uVar6) {
    uVar6 = uVar5;
  }
  *param_2 = uVar6;
  return uVar7;
}
