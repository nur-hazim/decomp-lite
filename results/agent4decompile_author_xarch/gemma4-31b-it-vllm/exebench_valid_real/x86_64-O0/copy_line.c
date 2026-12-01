#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * copy_line(char *param_1,char *param_2,int param_3)

{
  char *local_20;
  int local_14;
  char *local_10;
  
  local_14 = 0;
  local_20 = param_1;
  local_10 = param_2;
  while ((((local_14 < param_3 + -1 && (*local_10 != '\0')) && (*local_10 != '\n')) &&
         (*local_10 != '\r'))) {
    *local_20 = *local_10;
    local_14 = local_14 + 1;
    local_20 = local_20 + 1;
    local_10 = local_10 + 1;
  }
  *local_20 = '\0';
  if (*local_10 == '\r') {
    local_10 = local_10 + 1;
  }
  if (*local_10 == '\n') {
    local_10 = local_10 + 1;
  }
  return local_10;
}
