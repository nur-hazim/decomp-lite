#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t uint;
typedef uint64_t ulong;

extern uint32_t _UNK_00102004;
extern uint32_t _DAT_00102000;

static inline uint64_t CONCAT44(uint high, uint low) {
    return ((uint64_t)high << 32) | low;
}

void problem(undefined8 param_1, undefined8 *param_2, undefined8 *param_3)
{
  *param_3 = param_2[1];
  param_3[1] = CONCAT44((uint)((ulong)*param_2 >> 0x20) ^ _UNK_00102004,
                        (uint)*param_2 ^ _DAT_00102000);
  return;
}
