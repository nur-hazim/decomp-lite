#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

char * truncate_string_at_char(char *param_1, char param_2)
{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  pcVar1 = param_1;
  do {
    if (cVar2 == '\0') {
      return pcVar1;
    }
    while (param_2 == cVar2) {
      *param_1 = '\0';
      cVar2 = param_1[1];
      param_1 = param_1 + 1;
      if (cVar2 == '\0') {
        return pcVar1;
      }
    }
    cVar2 = param_1[1];
    param_1 = param_1 + 1;
  } while( true );
}
