#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * strset(char *param_1,char param_2)

{
  char *local_10;
  
  local_10 = param_1;
  while (*local_10 != '\0') {
    *local_10 = param_2;
    local_10 = local_10 + 1;
  }
  return param_1;
}
