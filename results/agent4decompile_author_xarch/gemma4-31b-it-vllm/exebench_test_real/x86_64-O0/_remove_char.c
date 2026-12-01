#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void _remove_char(char *param_1,char param_2)

{
  char *local_18;
  char *local_10;
  
  local_10 = param_1;
  for (local_18 = param_1; *local_18 != '\0'; local_18 = local_18 + 1) {
    *local_10 = *local_18;
    if (param_2 != *local_10) {
      local_10 = local_10 + 1;
    }
  }
  *local_10 = '\0';
  return;
}
