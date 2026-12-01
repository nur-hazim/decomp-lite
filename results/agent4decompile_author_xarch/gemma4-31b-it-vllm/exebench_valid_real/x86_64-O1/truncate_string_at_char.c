#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * truncate_string_at_char(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if (param_2 == cVar1) {
      *param_1 = '\0';
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return pcVar2;
}
