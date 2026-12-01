#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * strupr(char *param_1)

{
  char *local_20;
  
  for (local_20 = param_1; *local_20 != '\0'; local_20 = local_20 + 1) {
    if (('`' < *local_20) && (*local_20 < '{')) {
      *local_20 = *local_20 + -0x20;
    }
  }
  return param_1;
}
