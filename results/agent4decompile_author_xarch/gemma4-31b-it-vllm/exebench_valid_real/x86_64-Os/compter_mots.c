#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

uint compter_mots(char *param_1, ulong *param_2)
{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  
  sVar2 = strlen(param_1);
  if (sVar2 > 0) {
    for (pcVar3 = param_1 + (sVar2 - 1); pcVar3 >= param_1 && *pcVar3 == ' '; pcVar3 = pcVar3 - 1) {
      *pcVar3 = '\0';
    }
  }
  while( true ) {
    if (*param_1 != ' ') break;
    param_1 = param_1 + 1;
  }
  uVar7 = (uint)(*param_1 != '\0');
  uVar5 = 0;
  uVar4 = 0;
  bVar6 = false;
  while( true ) {
    cVar1 = *param_1;
    if (cVar1 == '\0') break;
    if ((cVar1 == '\"') || (cVar1 == '\'')) {
      bVar6 = (bool)(bVar6 ^ 1);
    }
    else if ((cVar1 != ' ') || (bVar6)) {
      uVar4 = uVar4 + 1;
    }
    else {
      if (uVar5 < uVar4) {
        uVar5 = uVar4;
      }
      uVar7 = uVar7 + 1;
      for (; *param_1 == ' '; param_1 = param_1 + 1) {
      }
      param_1 = param_1 - 1;
      uVar4 = 0;
      bVar6 = false;
    }
    param_1 = param_1 + 1;
  }
  if (uVar4 > uVar5) {
    uVar5 = uVar4;
  }
  *param_2 = uVar5;
  return uVar7;
}
