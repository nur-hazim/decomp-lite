#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

static inline uint64_t CONCAT71(uint64_t high, uint64_t low) {
    return (high << 1) | (low & 1);
}

uint64_t mmeq(long param_1, long param_2, long param_3, long param_4)
{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    if (param_3 * param_4 - lVar2 == 0) {
      return CONCAT71(((uint64_t)lVar2 >> 8) & 0x7F, 1);
    }
    lVar1 = lVar2 * 4;
    lVar2 = lVar2 + 1;
  } while (*(float *)(param_1 + lVar1) == *(float *)(param_2 - 4 + lVar2 * 4));
  return 0;
}
