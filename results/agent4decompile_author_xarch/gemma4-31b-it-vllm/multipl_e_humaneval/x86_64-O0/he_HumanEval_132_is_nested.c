#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int he_HumanEval_132_is_nested(char *param_1)
{
  int local_14;
  long local_10;
  
  if (param_1 != NULL) {
    local_14 = 0;
    for (local_10 = 0; param_1[local_10] != '\0'; local_10 = local_10 + 1) {
      if ((local_14 == 0) && (param_1[local_10] == '[')) {
        local_14 = 1;
      }
      else if ((local_14 == 1) && (param_1[local_10] == '[')) {
        local_14 = 2;
      }
      else if ((local_14 == 2) && (param_1[local_10] == ']')) {
        local_14 = 3;
      }
      else if ((local_14 == 3) && (param_1[local_10] == ']')) {
        return 1;
      }
    }
  }
  return 0;
}
