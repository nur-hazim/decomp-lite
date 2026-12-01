#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_64_vowels_count(char *param_1)

{
  char cVar1;
  size_t sVar2;
  long local_20;
  unsigned long local_18;
  
  if (param_1 == (char *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = 0;
    sVar2 = strlen(param_1);
    for (local_18 = 0; local_18 < sVar2; local_18 = local_18 + 1) {
      cVar1 = param_1[local_18];
      if (((((cVar1 == 'a') || (cVar1 == 'e')) || (cVar1 == 'i')) ||
          ((((cVar1 == 'o' || (cVar1 == 'u')) ||
            ((cVar1 == 'A' || ((cVar1 == 'E' || (cVar1 == 'I')))))) || (cVar1 == 'O')))) ||
         (cVar1 == 'U')) {
        local_20 = local_20 + 1;
      }
      else if (((cVar1 == 'y') || (cVar1 == 'Y')) && (local_18 == sVar2 - 1)) {
        local_20 = local_20 + 1;
      }
    }
  }
  return local_20;
}
