#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void squeeze_alt(char *param_1, char *param_2)
{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  bool bVar7;
  
  iVar3 = 0;
  pcVar6 = param_1;
  do {
    cVar1 = *pcVar6;
    if (cVar1 == '\0') {
      param_1[iVar3] = '\0';
      return;
    }
    bVar7 = false;
    pcVar4 = param_2;
    while (cVar2 = *pcVar4, cVar2 != '\0') {
      pcVar4 = pcVar4 + 1;
      if (bVar7) goto LAB_00101135;
      bVar7 = (cVar2 == cVar1);
    }
    if (!bVar7) {
      lVar5 = (long)iVar3;
      iVar3 = iVar3 + 1;
      param_1[lVar5] = cVar1;
    }
LAB_00101135:
    pcVar6 = pcVar6 + 1;
  } while( true );
}
