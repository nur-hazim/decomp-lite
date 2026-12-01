#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_98_count_upper(char *param_1)
{
  char cVar1;
  size_t sVar2;
  long local_20;
  unsigned long local_18;
  
  local_20 = 0;
  if (param_1 == (char *)0x0) {
    local_20 = 0;
  }
  else {
    sVar2 = strlen(param_1);
    for (local_18 = 0; local_18 < sVar2; local_18 = local_18 + 2) {
      cVar1 = param_1[local_18];
      if ((((cVar1 == 'A') || (cVar1 == 'E')) || (cVar1 == 'I')) ||
         ((cVar1 == 'O' || (cVar1 == 'U')))) {
        local_20 = local_20 + 1;
      }
    }
  }
  return local_20;
}
