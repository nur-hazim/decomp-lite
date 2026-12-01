#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

uint64_t arrayFind(int param_1, int *param_2, int param_3)
{
  int local_10;
  int local_c;
  
  local_10 = 0;
  while( true ) {
    if (param_3 <= local_10) {
      return 0xffffffff;
    }
    if (param_1 == param_2[local_10]) break;
    local_10 = local_10 + 1;
  }
  for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
    param_2[local_10 - local_c] = param_2[local_10 - local_c - 1];
  }
  *param_2 = param_1;
  return 0;
}
