#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint64_t undefined8;

extern ulong _DAT_00102000;

void problem(undefined8 param_1, ulong *param_2, ulong *param_3)
{
  *param_3 = param_2[1];
  param_3[1] = *param_2 ^ _DAT_00102000;
  return;
}
