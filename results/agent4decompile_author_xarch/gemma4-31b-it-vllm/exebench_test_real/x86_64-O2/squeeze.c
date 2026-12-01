#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void squeeze(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  
  if (*param_2 == '\0') {
    return;
  }
  do {
    cVar1 = *param_1;
    iVar2 = 0;
    pcVar3 = param_1;
    if (cVar1 != '\0') {
      do {
        pcVar3 = pcVar3 + 1;
        if (*param_2 != cVar1) {
          lVar4 = (long)iVar2;
          iVar2 = iVar2 + 1;
          param_1[lVar4] = cVar1;
        }
        cVar1 = *pcVar3;
      } while (cVar1 != '\0');
      pcVar3 = param_1 + iVar2;
    }
    param_2 = param_2 + 1;
    *pcVar3 = '\0';
  } while (*param_2 != '\0');
  return;
}
