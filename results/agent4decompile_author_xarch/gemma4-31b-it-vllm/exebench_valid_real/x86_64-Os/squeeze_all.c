#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void squeeze_all(char *param_1, char *param_2)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  
  iVar3 = 0;
  for (pcVar6 = param_1; (cVar1 = *pcVar6) != '\0'; pcVar6 = pcVar6 + 1) {
    bVar2 = false;
    for (pcVar4 = param_2; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
      if (*pcVar4 == cVar1) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      lVar5 = (long)iVar3;
      iVar3 = iVar3 + 1;
      param_1[lVar5] = cVar1;
    }
  }
  param_1[iVar3] = '\0';
  return;
}
