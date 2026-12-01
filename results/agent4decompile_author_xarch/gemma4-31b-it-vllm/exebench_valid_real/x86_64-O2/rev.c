#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void rev(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (*param_1 != '\0') {
    sVar3 = strlen(param_1 + 1);
    iVar2 = (int)sVar3 + 1;
    iVar5 = iVar2 >> 1;
    if (iVar5 != 0) {
      pcVar4 = param_1 + (long)iVar2 + -1;
      pcVar6 = param_1;
      do {
        cVar1 = *pcVar6;
        pcVar7 = pcVar6 + 1;
        *pcVar6 = *pcVar4;
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + -1;
        pcVar6 = pcVar7;
      } while (pcVar7 != param_1 + iVar5);
    }
    return;
  }
  return;
}
