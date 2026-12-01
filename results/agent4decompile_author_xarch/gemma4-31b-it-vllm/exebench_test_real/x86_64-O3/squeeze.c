#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void squeeze(char *param_1, char *param_2)
{
  char cVar1;
  char *pcVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  
  cVar4 = *param_2;
  if (cVar4 == '\0') {
    return;
  }
LAB_00101110:
  cVar1 = *param_1;
  pcVar2 = param_1;
  if (cVar1 != '\0') {
    lVar3 = 0;
    do {
      pcVar2 = pcVar2 + 1;
      iVar5 = (int)lVar3;
      if (cVar4 == cVar1) {
        cVar1 = *pcVar2;
        if (cVar1 == '\0') goto LAB_0010114d;
      }
      else {
        param_1[lVar3] = cVar1;
        iVar5 = iVar5 + 1;
        cVar1 = *pcVar2;
        if (cVar1 == '\0') goto LAB_0010114d;
        lVar3 = (long)iVar5;
      }
      cVar4 = *param_2;
    } while( true );
  }
  goto LAB_00101153;
LAB_0010114d:
  pcVar2 = param_1 + iVar5;
LAB_00101153:
  param_2 = param_2 + 1;
  *pcVar2 = '\0';
  cVar4 = *param_2;
  if (cVar4 == '\0') {
    return;
  }
  goto LAB_00101110;
}
