#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void strncpy(char *param_1,char *param_2,int param_3)

{
  int local_1c;
  char *local_18;
  char *local_10;
  
  local_1c = param_3;
  local_10 = param_1;
  for (local_18 = param_2; (0 < local_1c && (*local_18 != '\0')); local_18 = local_18 + 1) {
    *local_10 = *local_18;
    local_1c = local_1c + -1;
    local_10 = local_10 + 1;
  }
  *local_10 = '\0';
  return;
}
