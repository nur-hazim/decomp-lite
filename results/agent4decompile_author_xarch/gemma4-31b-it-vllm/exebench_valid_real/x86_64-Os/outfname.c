#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void outfname(char *param_1)

{
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
  }
  param_1[-1] = 's';
  return;
}
