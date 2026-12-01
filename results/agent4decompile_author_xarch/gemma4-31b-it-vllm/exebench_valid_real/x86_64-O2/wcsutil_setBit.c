#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void wcsutil_setBit(int param_1,int *param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  
  piVar1 = param_2 + param_1;
  for (; param_2 < piVar1; param_2 = param_2 + 1) {
    if (*param_2 != 0) {
      *param_4 = *param_4 | param_3;
    }
    param_4 = param_4 + 1;
  }
  return;
}
