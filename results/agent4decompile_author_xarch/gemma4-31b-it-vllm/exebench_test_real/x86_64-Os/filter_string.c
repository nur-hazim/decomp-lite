#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int filter_string(char *param_1, char *param_2)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = (int)param_1;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar4 = param_2;
    if (cVar1 == '\0') {
      *param_1 = '\0';
      return (int)param_1 - iVar3;
    }
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
      if (*pcVar4 == cVar1) goto LAB_00101156;
    }
    *param_1 = cVar1;
    param_1 = param_1 + 1;
LAB_00101156:
    pcVar2 = pcVar2 + 1;
  } while( true );
}
