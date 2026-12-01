#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_56_correct_bracketing(char *param_1)
{
  bool bVar1;
  int local_14;
  int local_10;
  
  if (param_1 == NULL) {
    bVar1 = true;
  }
  else {
    local_14 = 0;
    for (local_10 = 0; param_1[local_10] != '\0'; local_10 = local_10 + 1) {
      if (param_1[local_10] == '<') {
        local_14 = local_14 + 1;
      }
      else if (param_1[local_10] == '>') {
        local_14 = local_14 - 1;
      }
      if (local_14 < 0) {
        return false;
      }
    }
    bVar1 = (local_14 == 0);
  }
  return bVar1;
}
