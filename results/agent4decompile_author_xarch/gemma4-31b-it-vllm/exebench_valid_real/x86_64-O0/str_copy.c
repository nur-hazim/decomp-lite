#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int str_copy(char *param_1, char *param_2)
{
  char *local_28;
  char *local_20;
  int local_c;
  
  local_c = 0;
  local_28 = param_2;
  local_20 = param_1;
  while( true ) {
    *local_20 = *local_28;
    if (*local_20 == '\0') {
      return local_c;
    }
    local_20[1] = local_28[1];
    if (local_20[1] == '\0') {
      return local_c + 1;
    }
    local_20[2] = local_28[2];
    if (local_20[2] == '\0') {
      return local_c + 2;
    }
    local_20[3] = local_28[3];
    if (local_20[3] == '\0') break;
    local_20 = local_20 + 4;
    local_28 = local_28 + 4;
    local_c = local_c + 4;
  }
  return local_c + 3;
}
