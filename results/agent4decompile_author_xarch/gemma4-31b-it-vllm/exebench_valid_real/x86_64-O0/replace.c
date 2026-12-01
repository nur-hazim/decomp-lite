#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint32_t undefined4;

void replace(long param_1, int param_2, char param_3, undefined1 param_4)
{
  undefined4 local_c;
  
  for (local_c = 0; local_c < (undefined4)param_2; local_c = local_c + 1) {
    if (param_3 == *(char *)(param_1 + local_c)) {
      *(undefined1 *)(param_1 + local_c) = param_4;
    }
  }
  return;
}
