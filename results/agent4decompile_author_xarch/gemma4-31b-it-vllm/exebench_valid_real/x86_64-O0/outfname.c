#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void outfname(char *param_1)

{
  char *local_10;
  
  for (local_10 = param_1; *local_10 != '\0'; local_10 = local_10 + 1) {
  }
  local_10[-1] = 's';
  return;
}
