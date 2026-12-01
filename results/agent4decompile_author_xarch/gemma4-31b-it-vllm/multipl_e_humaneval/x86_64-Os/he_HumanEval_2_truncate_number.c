#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double he_HumanEval_2_truncate_number(double param_1)

{
  double dVar1;
  
  dVar1 = floor(param_1);
  return param_1 - dVar1;
}
