#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void squeeze_all(char *param_1, char *param_2)
{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  
  cVar6 = *param_1;
  iVar7 = 0;
  pcVar1 = param_1;
  if (cVar6 != '\0') {
    do {
      cVar3 = *param_2;
      bVar2 = false;
      pcVar5 = param_2;
      if (cVar3 == '\0') {
        lVar4 = (long)iVar7;
        iVar7 = iVar7 + 1;
        param_1[lVar4] = cVar6;
      }
      else {
        do {
          pcVar5 = pcVar5 + 1;
          if (cVar3 == cVar6) {
            bVar2 = true;
          }
          cVar3 = *pcVar5;
        } while (cVar3 != '\0');
        if (!bVar2) {
          lVar4 = (long)iVar7;
          iVar7 = iVar7 + 1;
          param_1[lVar4] = cVar6;
        }
      }
      pcVar1 = pcVar1 + 1;
      cVar6 = *pcVar1;
    } while (cVar6 != '\0');
    param_1 = param_1 + iVar7;
  }
  *param_1 = '\0';
  return;
}
