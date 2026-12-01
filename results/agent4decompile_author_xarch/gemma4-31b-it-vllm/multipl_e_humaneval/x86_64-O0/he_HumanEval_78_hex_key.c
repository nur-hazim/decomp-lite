#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

long he_HumanEval_78_hex_key(char *param_1)
{
  char cVar1;
  uint64_t local_18;
  uint64_t local_10;
  
  if (param_1 == NULL) {
    local_18 = 0;
  }
  else {
    local_18 = 0;
    for (local_10 = 0; param_1[local_10] != '\0'; local_10 = local_10 + 1) {
      cVar1 = param_1[local_10];
      if ((((cVar1 == '2') || (cVar1 == '3')) || (cVar1 == '5')) ||
         (((cVar1 == '7' || (cVar1 == 'B')) || (cVar1 == 'D')))) {
        local_18 = local_18 + 1;
      }
    }
  }
  return (long)local_18;
}
