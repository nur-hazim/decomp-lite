#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

undefined1 pop(long param_1, int *param_2)
{
  undefined1 local_9;
  
  local_9 = 0xff;
  if ((*param_2 < 100) && (-1 < *param_2)) {
    local_9 = *(undefined1 *)(param_1 + *param_2);
    *param_2 = *param_2 - 1;
  }
  return local_9;
}
