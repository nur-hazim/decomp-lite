#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * my_revstr(char *param_1)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  
  sVar2 = strlen(param_1);
  pcVar3 = param_1 + (int)sVar2;
  for (lVar4 = 0; pcVar3 = pcVar3 + -1, (int)lVar4 < (int)sVar2 >> 1; lVar4 = lVar4 + 1) {
    cVar1 = param_1[lVar4];
    param_1[lVar4] = *pcVar3;
    *pcVar3 = cVar1;
  }
  return param_1;
}
