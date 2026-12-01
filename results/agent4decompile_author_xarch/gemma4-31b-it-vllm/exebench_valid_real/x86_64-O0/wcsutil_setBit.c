#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void wcsutil_setBit(int param_1,int *param_2,uint param_3,uint *param_4)

{
  int *local_18;
  uint *local_10;
  
  local_10 = param_4;
  for (local_18 = param_2; local_18 < param_2 + param_1; local_18 = local_18 + 1) {
    if (*local_18 != 0) {
      *local_10 = *local_10 | param_3;
    }
    local_10 = local_10 + 1;
  }
  return;
}
