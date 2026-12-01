#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void removeCharactersInPlace(char *param_1, char *param_2)
{
  char cVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  
  cVar5 = *param_1;
  pcVar4 = param_1;
  while (cVar5 != '\0') {
    while( true ) {
      pcVar2 = param_2;
      cVar1 = *param_2;
      do {
        cVar3 = cVar1;
        pcVar2 = pcVar2 + 1;
        if (cVar5 == cVar3) goto LAB_00101132;
        cVar1 = *pcVar2;
      } while (*pcVar2 != '\0');
      if (cVar5 != cVar3) break;
LAB_00101132:
      cVar5 = param_1[1];
      param_1 = param_1 + 1;
      if (cVar5 == '\0') goto LAB_00101140;
    }
    param_1 = param_1 + 1;
    *pcVar4 = cVar5;
    pcVar4 = pcVar4 + 1;
    cVar5 = *param_1;
  }
LAB_00101140:
  *pcVar4 = '\0';
  return;
}
