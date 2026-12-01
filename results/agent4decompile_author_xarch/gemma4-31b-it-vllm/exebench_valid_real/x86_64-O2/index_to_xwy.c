#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void index_to_xwy(int param_1,int param_2,int *param_3,int *param_4)

{
  *param_3 = param_1 % param_2;
  *param_4 = param_1 / param_2;
  return;
}
