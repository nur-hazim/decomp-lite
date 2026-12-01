#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_91_is_bored(long param_1)

{
  char cVar1;
  long local_18;
  long local_10;
  
  if (param_1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = 0;
    local_10 = 0;
    while (*(char *)(local_10 + param_1) != '\0') {
      for (; (*(char *)(local_10 + param_1) != '\0' &&
             ((((*(char *)(local_10 + param_1) == ' ' || (*(char *)(local_10 + param_1) == '\t')) ||
               (*(char *)(local_10 + param_1) == '\n')) || (*(char *)(local_10 + param_1) == '\r')))
             ); local_10 = local_10 + 1) {
      }
      if (*(char *)(local_10 + param_1) == '\0') {
        return local_18;
      }
      if ((*(char *)(local_10 + param_1) == 'I') &&
         ((cVar1 = *(char *)(param_1 + local_10 + 1), cVar1 == '\0' ||
          (((cVar1 < 'a' || ('z' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))))))) {
        local_18 = local_18 + 1;
      }
      for (; ((*(char *)(local_10 + param_1) != '\0' && (*(char *)(local_10 + param_1) != '.')) &&
             ((*(char *)(local_10 + param_1) != '?' && (*(char *)(local_10 + param_1) != '!'))));
          local_10 = local_10 + 1) {
      }
      if (*(char *)(local_10 + param_1) != '\0') {
        local_10 = local_10 + 1;
      }
    }
  }
  return local_18;
}
