#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int he_HumanEval_99_closest_integer(char *param_1)
{
  double dVar1;
  
  dVar1 = strtod(param_1, NULL);
  dVar1 = round(dVar1);
  return (int)dVar1;
}
