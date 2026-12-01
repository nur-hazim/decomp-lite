#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void squeeze(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  if (*param_2 == '\0') {
    return;
  }
  do {
    iVar3 = 0;
    cVar1 = *param_1;
    pcVar2 = param_1;
    while (cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      if (*param_2 != cVar1) {
        param_1[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      }
      cVar1 = *pcVar2;
    }
    param_1[iVar3] = '\0';
    param_2 = param_2 + 1;
  } while (*param_2 != '\0');
  return;
}
