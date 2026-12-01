#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * unix_normalize(char *param_1,long param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  
  pcVar2 = param_1;
  lVar3 = 0;
  do {
    pcVar1 = (char *)(param_2 + lVar3);
    if (*pcVar1 < '!') break;
    lVar3 = lVar3 + 1;
    *param_1 = *pcVar1;
    param_1 = param_1 + 1;
  } while (lVar3 != 8);
  if (' ' < *param_3) {
    *param_1 = '.';
    lVar3 = 0;
    param_1 = param_1 + 1;
    do {
      pcVar1 = param_3 + lVar3;
      if (*pcVar1 < '!') break;
      lVar3 = lVar3 + 1;
      *param_1 = *pcVar1;
      param_1 = param_1 + 1;
    } while (lVar3 != 3);
  }
  *param_1 = '\0';
  return pcVar2;
}
