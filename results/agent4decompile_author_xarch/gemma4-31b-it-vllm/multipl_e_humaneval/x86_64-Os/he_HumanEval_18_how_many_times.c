#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

int he_HumanEval_18_how_many_times(char *param_1, char *param_2)
{
  int count;
  size_t len;
  
  if ((param_1 == NULL) || (param_2 == NULL)) {
    return 0;
  }
  
  count = 0;
  len = strlen(param_2);
  if (len != 0) {
    for (; *param_1 != '\0'; param_1 = param_1 + 1) {
      if (strncmp(param_1, param_2, len) == 0) {
        count = count + 1;
      }
    }
  }
  return count;
}
