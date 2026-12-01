#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool ExtractRnick(char *param_1, char *param_2)
{
  char cVar1;
  long lVar2;
  
  if (*param_2 == ':') {
    param_2 = param_2 + 1;
  }
  for (lVar2 = 0; (cVar1 = param_2[lVar2], cVar1 != '!' && (cVar1 != '\0')); lVar2 = lVar2 + 1) {
    param_1[lVar2] = cVar1;
  }
  param_1[lVar2] = '\0';
  return '/' < *param_1;
}
