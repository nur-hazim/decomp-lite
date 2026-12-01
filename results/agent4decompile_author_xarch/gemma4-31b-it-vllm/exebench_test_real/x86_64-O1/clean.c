#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

void clean(undefined8 *param_1, int param_2)
{
  undefined8 *puVar1;
  
  if (0 < param_2) {
    puVar1 = param_1 + param_2;
    do {
      *param_1 = 0;
      param_1 = param_1 + 1;
    } while (param_1 != puVar1);
  }
  return;
}
