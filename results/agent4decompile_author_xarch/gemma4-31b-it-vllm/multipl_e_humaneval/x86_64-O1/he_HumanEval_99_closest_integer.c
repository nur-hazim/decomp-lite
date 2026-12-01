#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_99_closest_integer(char *param_1)

{
  double dVar1;
  
  dVar1 = strtod(param_1,(char **)0x0);
  dVar1 = round(dVar1);
  return (long)dVar1;
}
