#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void squeeze_all(char *param_1, char *param_2)
{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  
  cVar4 = *param_1;
  if (cVar4 == '\0') {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    pcVar5 = param_1;
    do {
      pcVar5 = pcVar5 + 1;
      cVar2 = *param_2;
      bVar1 = false;
      pcVar3 = param_2;
      if (cVar2 == '\0') {
        goto LAB_00101118;
      }
      else {
        do {
          pcVar3 = pcVar3 + 1;
          if (cVar2 == cVar4) {
            bVar1 = true;
          }
          cVar2 = *pcVar3;
        } while (cVar2 != '\0');
        if (!bVar1) {
          goto LAB_00101118;
        }
      }
      cVar4 = *pcVar5;
      continue;
LAB_00101118:
      param_1[iVar6] = cVar4;
      iVar6 = iVar6 + 1;
      cVar4 = *pcVar5;
    } while (cVar4 != '\0');
  }
  param_1[iVar6] = '\0';
  return;
}
