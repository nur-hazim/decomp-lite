#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long clipminlong(long *param_1, long param_2, long param_3)
{
  long *plVar1;
  
  if (0 < param_3) {
    plVar1 = param_1 + param_3;
    do {
      if (*param_1 < param_2) {
        *param_1 = param_2;
      }
      param_1 = param_1 + 1;
    } while (param_1 != plVar1);
  }
  return 0;
}
