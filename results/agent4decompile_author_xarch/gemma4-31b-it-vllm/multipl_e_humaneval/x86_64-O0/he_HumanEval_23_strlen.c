#include <string.h>
#include <stdlib.h>
#include <stdio.h>

size_t he_HumanEval_23_strlen(char *param_1)

{
  size_t sVar1;
  
  if (param_1 == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = strlen(param_1);
  }
  return sVar1;
}
