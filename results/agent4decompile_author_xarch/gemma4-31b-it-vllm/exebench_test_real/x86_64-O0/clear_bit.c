#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

uint clear_bit(uint *param_1, byte param_2)
{
  *param_1 = *param_1 & ~(1U << (param_2 & 0x1f));
  return *param_1;
}
