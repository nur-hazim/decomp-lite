#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void mystpncpy(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  if (0 < param_3) {
    pcVar3 = param_1;
    do {
      cVar1 = *param_2;
      pcVar2 = pcVar3;
      if (cVar1 == '\0') break;
      pcVar2 = pcVar3 + 1;
      param_2 = param_2 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar2;
    } while (param_1 + param_3 != pcVar2);
  }
  *pcVar2 = '\0';
  return;
}
