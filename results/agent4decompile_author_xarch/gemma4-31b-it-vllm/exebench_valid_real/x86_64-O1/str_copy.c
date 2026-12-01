#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int str_copy(char *param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_2;
  *param_1 = cVar1;
  iVar2 = 0;
  while( true ) {
    if (cVar1 == '\0') {
      return iVar2;
    }
    cVar1 = param_2[1];
    param_1[1] = cVar1;
    if (cVar1 == '\0') {
      return iVar2 + 1;
    }
    cVar1 = param_2[2];
    param_1[2] = cVar1;
    if (cVar1 == '\0') {
      return iVar2 + 2;
    }
    cVar1 = param_2[3];
    param_1[3] = cVar1;
    if (cVar1 == '\0') break;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    iVar2 = iVar2 + 4;
    cVar1 = *param_2;
    *param_1 = cVar1;
  }
  return iVar2 + 3;
}
