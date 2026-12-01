#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool ExtractRnick(char *param_1, char *param_2)
{
  char cVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  
  cVar1 = *param_2;
  cVar4 = param_2[cVar1 == ':'];
  if ((cVar4 == '!') || (cVar4 == '\0')) {
    iVar3 = 0;
  }
  else {
    lVar2 = 1;
    do {
      param_1[lVar2 - 1] = cVar4;
      cVar4 = (param_2 + (cVar1 == ':'))[lVar2];
      iVar3 = (int)lVar2;
      lVar2 = lVar2 + 1;
      if (cVar4 == '!') break;
    } while (cVar4 != '\0');
  }
  param_1[iVar3] = '\0';
  return '/' < *param_1;
}
