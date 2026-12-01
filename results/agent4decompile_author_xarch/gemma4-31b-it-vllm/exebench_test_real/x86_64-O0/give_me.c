#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

int give_me(undefined8 param_1, long param_2)
{
  int local_c;
  
  local_c = 0;
  while( 1 ) {
    if (0x3ff < local_c) {
      return -1;
    }
    if (*(int *)(param_2 + (long)local_c * 4) == 0) break;
    local_c = local_c + 1;
  }
  *(undefined4 *)(param_2 + (long)local_c * 4) = 1;
  return local_c;
}
