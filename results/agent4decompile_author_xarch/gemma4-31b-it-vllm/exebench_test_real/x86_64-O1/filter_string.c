#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int filter_string(char *param_1, char *param_2)
{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  cVar1 = *param_1;
  pcVar3 = param_1;
  while (cVar1 != '\0') {
    cVar5 = *param_2;
    pcVar4 = param_2;
    while ((cVar5 != cVar1 && (bVar2 = (cVar5 != '\0'), cVar5 = '\0', bVar2))) {
      pcVar4 = pcVar4 + 1;
      cVar5 = *pcVar4;
    }
    if (cVar5 == '\0') {
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  *pcVar3 = '\0';
  return (int)pcVar3 - iVar6;
}
