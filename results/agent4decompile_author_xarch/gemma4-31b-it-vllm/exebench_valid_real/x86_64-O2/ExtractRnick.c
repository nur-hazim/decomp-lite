#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool ExtractRnick(char *param_1, char *param_2)
{
  long lVar1 = 0;
  long lVar2;
  char cVar3;
  
  cVar3 = *param_2;
  if (cVar3 == ':') {
    param_2 = param_2 + 1;
    cVar3 = param_2[0];
  }
  if ((cVar3 == '!') || (cVar3 == '\0')) {
    *param_1 = '\0';
    return '/' < *param_1;
  }
  
  lVar1 = 0;
  do {
    lVar2 = lVar1;
    param_1[lVar2] = cVar3;
    cVar3 = param_2[lVar2 + 1];
    if (cVar3 == '!') break;
    lVar1 = lVar2 + 1;
  } while (cVar3 != '\0');
  
  param_1[(int)lVar2 + 1] = '\0';
  return '/' < *param_1;
}
