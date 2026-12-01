#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void removeCharactersInPlace(char *param_1, char *param_2)
{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = param_1;
  do {
    cVar1 = *param_1;
    pcVar3 = param_2;
    if (cVar1 == '\0') {
      *pcVar4 = '\0';
      return;
    }
    do {
      cVar2 = *pcVar3;
      if (pcVar3[1] == '\0') {
        if (cVar2 != cVar1) {
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        }
        break;
      }
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != cVar1);
    param_1 = param_1 + 1;
  } while( true );
}
