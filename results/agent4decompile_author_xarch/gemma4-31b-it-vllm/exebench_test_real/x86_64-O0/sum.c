#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void sum(int *param_1, int param_2, long param_3)
{
  int local_c;
  
  *param_1 = 0;
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    *param_1 = *param_1 + *(int *)(param_3 + (long)local_c * 4);
  }
  return;
}
