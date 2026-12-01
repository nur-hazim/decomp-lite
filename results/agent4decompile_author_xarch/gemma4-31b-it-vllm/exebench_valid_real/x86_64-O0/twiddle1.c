#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int twiddle1(int *param_1,int *param_2)

{
  *param_1 = *param_1 + *param_2;
  *param_1 = *param_1 + *param_2;
  return *param_1;
}
