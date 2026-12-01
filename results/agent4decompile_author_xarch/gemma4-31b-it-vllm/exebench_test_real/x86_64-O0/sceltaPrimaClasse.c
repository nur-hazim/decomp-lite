#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

int sceltaPrimaClasse(long param_1, uint param_2)
{
  ulong local_10;
  
  local_10 = 0;
  do {
    if (*(int *)(param_1 + local_10 * 4) == 0) {
      *(int *)(param_1 + local_10 * 4) = 1;
      return (int)local_10 + 1;
    }
    local_10 = local_10 + 1;
  } while (local_10 < param_2);
  return 0;
}
