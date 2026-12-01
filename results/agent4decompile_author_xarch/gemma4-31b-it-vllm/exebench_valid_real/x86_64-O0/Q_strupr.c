#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * Q_strupr(char *param_1)

{
  char *local_10;
  
  for (local_10 = param_1; *local_10 != '\0'; local_10 = local_10 + 1) {
    if (('`' < *local_10) && (*local_10 < '{')) {
      *local_10 = *local_10 + -0x20;
    }
  }
  return param_1;
}
