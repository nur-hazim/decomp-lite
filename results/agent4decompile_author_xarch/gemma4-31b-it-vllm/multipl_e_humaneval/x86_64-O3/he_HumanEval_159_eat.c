#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_159_eat(long param_1,long param_2,long param_3)

{
  long *plVar1;
  
  if (param_3 <= param_2) {
    param_2 = param_3;
  }
  plVar1 = malloc(0x10);
  if (plVar1 != (long *)0x0) {
    *plVar1 = param_2 + param_1;
    plVar1[1] = param_3 - param_2;
  }
  return;
}
