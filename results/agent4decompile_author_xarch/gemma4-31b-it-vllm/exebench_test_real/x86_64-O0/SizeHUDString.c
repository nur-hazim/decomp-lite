#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SizeHUDString(char *param_1,int *param_2,int *param_3)

{
  char *local_20;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = 1;
  local_10 = 0;
  local_c = 0;
  for (local_20 = param_1; *local_20 != '\0'; local_20 = local_20 + 1) {
    if (*local_20 == '\n') {
      local_14 = local_14 + 1;
      local_c = 0;
    }
    else {
      local_c = local_c + 1;
      if (local_10 < local_c) {
        local_10 = local_c;
      }
    }
  }
  *param_2 = local_10 * 8;
  *param_3 = local_14 * 8;
  return;
}
