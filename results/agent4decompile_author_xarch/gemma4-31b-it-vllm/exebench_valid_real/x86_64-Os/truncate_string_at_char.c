#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * truncate_string_at_char(char *param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    if (*param_1 == param_2) {
      *param_1 = '\0';
    }
  }
  return pcVar1;
}
