#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void strncpy(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  if (0 < (int)param_3) {
    pcVar1 = param_1 + param_3;
    do {
      pcVar2 = param_1;
      if (*param_2 == '\0') break;
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      pcVar2 = pcVar1;
    } while (param_1 != pcVar1);
  }
  *pcVar2 = '\0';
  return;
}
