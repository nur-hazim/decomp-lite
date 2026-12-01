#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

uint64_t scc_setval(uint *param_1, uint param_2, uint param_3)
{
  *param_1 = ~param_2 & *param_1;
  *param_1 = *param_1 ^ param_3;
  return 0;
}
