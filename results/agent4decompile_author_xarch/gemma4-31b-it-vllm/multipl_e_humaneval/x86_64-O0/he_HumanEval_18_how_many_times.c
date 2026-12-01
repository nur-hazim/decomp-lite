#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_18_how_many_times(char *param_1, char *param_2)
{
  int iVar1;
  size_t __n;
  long local_20;
  long local_18;
  
  if ((param_1 == (char *)0) || (param_2 == (char *)0)) {
    local_20 = 0;
  }
  else {
    __n = strlen(param_2);
    if (__n == 0) {
      local_20 = 0;
    }
    else {
      local_20 = 0;
      for (local_18 = 0; param_1[local_18] != '\0'; local_18 = local_18 + 1) {
        iVar1 = strncmp(param_1 + local_18, param_2, __n);
        if (iVar1 == 0) {
          local_20 = local_20 + 1;
        }
      }
    }
  }
  return local_20;
}
