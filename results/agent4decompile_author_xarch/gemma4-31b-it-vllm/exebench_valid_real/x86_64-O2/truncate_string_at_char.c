#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * truncate_string_at_char(char *param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    if (param_2 == cVar2) {
      *param_1 = '\0';
    }
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  return pcVar3;
}
