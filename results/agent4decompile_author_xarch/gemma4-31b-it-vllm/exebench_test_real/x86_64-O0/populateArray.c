#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void populateArray(long param_1, undefined4 param_2)
{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
    *(undefined4 *)((long)local_c * 4 + param_1) = param_2;
  }
  return;
}
