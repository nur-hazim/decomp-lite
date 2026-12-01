#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void clean(void *param_1,uint param_2)

{
  if (0 < (int)param_2) {
    memset(param_1,0,(ulong)param_2 * 8);
    return;
  }
  return;
}
