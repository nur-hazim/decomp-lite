#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void squeeze(char *param_1, char *param_2)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  for (; *param_2 != '\0'; param_2 = param_2 + 1) {
    iVar3 = 0;
    pcVar2 = param_1;
    while( true ) {
      cVar1 = *pcVar2;
      if (cVar1 == '\0') break;
      if (*param_2 != cVar1) {
        param_1[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      }
      pcVar2 = pcVar2 + 1;
    }
    param_1[iVar3] = '\0';
  }
  return;
}
