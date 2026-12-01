#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint64_t undefined8;

undefined8 FABSQ(ulong *param_1, ulong *param_2)
{
  *param_1 = *param_2 & 0x7fffffffffffffffULL;
  param_1[1] = param_2[1];
  return 1;
}
