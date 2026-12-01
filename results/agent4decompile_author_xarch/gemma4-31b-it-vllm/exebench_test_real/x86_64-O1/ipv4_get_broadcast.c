#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

uint64_t ipv4_get_broadcast(ulong param_1, ulong param_2, ulong *param_3)
{
  *param_3 = (param_1 & param_2) | (param_2 ^ 0xffffffff);
  return 0;
}
