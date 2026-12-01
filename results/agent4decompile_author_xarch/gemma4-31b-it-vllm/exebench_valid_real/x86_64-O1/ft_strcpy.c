#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char *ft_strcpy(char *param_1, char *param_2)
{
  char cVar1;
  long lVar2;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    lVar2 = 0;
  }
  else {
    lVar2 = 0;
    do {
      *(char *)(param_1 + lVar2) = cVar1;
      lVar2 = lVar2 + 1;
      cVar1 = param_2[lVar2];
    } while (cVar1 != '\0');
  }
  *(char *)(param_1 + lVar2) = 0;
  return param_1;
}
