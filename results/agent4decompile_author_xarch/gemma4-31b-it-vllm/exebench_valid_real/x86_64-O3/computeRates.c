#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

static const ulong _DAT_00102000 = 0;

void computeRates(ulong *param_1, ulong *param_2)
{
  *param_2 = param_1[1] ^ _DAT_00102000;
  param_2[1] = *param_1;
  return;
}
