#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

undefined8 doit(int *param_1, int param_2)
{
  if (*param_1 <= param_2) {
    return 0;
  }
  *param_1 = param_2;
  return 1;
}
