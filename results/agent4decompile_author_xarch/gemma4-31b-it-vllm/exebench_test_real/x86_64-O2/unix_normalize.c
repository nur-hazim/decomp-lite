#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * unix_normalize(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar1 = param_1;
  pcVar4 = param_1 + 8;
  do {
    pcVar3 = param_1;
    if (*param_2 < '!') break;
    *param_1 = *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    pcVar3 = pcVar4;
  } while (param_1 != pcVar4);
  pcVar4 = pcVar3;
  if (' ' < *param_3) {
    *pcVar3 = '.';
    pcVar2 = pcVar3 + 1;
    do {
      pcVar4 = pcVar2;
      if (*param_3 < '!') break;
      *pcVar2 = *param_3;
      pcVar2 = pcVar2 + 1;
      param_3 = param_3 + 1;
      pcVar4 = pcVar3 + 4;
    } while (pcVar2 != pcVar3 + 4);
  }
  *pcVar4 = '\0';
  return pcVar1;
}
