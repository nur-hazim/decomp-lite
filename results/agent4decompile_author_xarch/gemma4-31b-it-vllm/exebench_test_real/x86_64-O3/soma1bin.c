#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void soma1bin(int *param_1,int param_2)

{
  int *piVar1;
  
  if (0 < param_2) {
    piVar1 = param_1 + param_2;
    do {
      if (*param_1 == 0) {
        *param_1 = 1;
        if ((((long)piVar1 - (long)param_1 & 4U) != 0) && (param_1 = param_1 + 1, param_1 == piVar1)
           ) {
          return;
        }
        do {
          param_1 = param_1 + 2;
        } while (param_1 != piVar1);
        return;
      }
      if (*param_1 == 1) {
        *param_1 = 0;
      }
      param_1 = param_1 + 1;
    } while (param_1 != piVar1);
  }
  return;
}
