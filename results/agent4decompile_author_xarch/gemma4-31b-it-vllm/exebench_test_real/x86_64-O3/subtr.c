#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void subtr(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  *param_5 = param_1 * param_4 - param_3 * param_2;
  *param_6 = param_4 * param_2;
  return;
}
