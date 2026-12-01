#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * truncate_string_at_char(char *param_1,char param_2)

{
  char *local_10;
  
  for (local_10 = param_1; *local_10 != '\0'; local_10 = local_10 + 1) {
    if (param_2 == *local_10) {
      *local_10 = '\0';
    }
  }
  return param_1;
}
