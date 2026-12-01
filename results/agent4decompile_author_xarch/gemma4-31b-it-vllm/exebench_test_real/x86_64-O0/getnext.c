#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void getnext(int *param_1,int *param_2,int *param_3,int *param_4)

{
  if (*param_2 == 8) {
    *param_4 = 0;
    *param_3 = *param_1 + 1;
  }
  else {
    *param_3 = *param_1;
    *param_4 = *param_2 + 1;
  }
  return;
}
