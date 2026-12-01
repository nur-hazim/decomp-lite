#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void squeeze_alt(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    pcVar4 = param_1;
    do {
      pcVar4 = pcVar4 + 1;
      cVar1 = *param_2;
      pcVar3 = param_2;
      while (cVar1 != '\0') {
        pcVar3 = pcVar3 + 1;
        if (cVar1 == cVar2) goto LAB_00101120;
        cVar1 = *pcVar3;
      }
      param_1[iVar5] = cVar2;
      iVar5 = iVar5 + 1;
LAB_00101120:
      cVar2 = *pcVar4;
    } while (cVar2 != '\0');
  }
  param_1[iVar5] = '\0';
  return;
}
