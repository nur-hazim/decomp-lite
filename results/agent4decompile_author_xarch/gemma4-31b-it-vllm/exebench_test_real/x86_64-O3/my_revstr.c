#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * my_revstr(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  
  if (*param_1 != '\0') {
    sVar3 = strlen(param_1 + 1);
    iVar2 = (int)sVar3 + 1;
    iVar7 = iVar2 >> 1;
    if (iVar7 != 0) {
      pcVar4 = param_1 + (long)iVar2 + -1;
      pcVar5 = param_1;
      do {
        cVar1 = *pcVar5;
        pcVar6 = pcVar5 + 1;
        *pcVar5 = *pcVar4;
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + -1;
        pcVar5 = pcVar6;
      } while (pcVar6 != param_1 + iVar7);
    }
  }
  return param_1;
}
