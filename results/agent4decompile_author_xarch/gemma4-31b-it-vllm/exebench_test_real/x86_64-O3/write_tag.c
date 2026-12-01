#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint64_t ulong;

void write_tag(long *param_1, byte param_2)
{
  *param_1 = (ulong)param_2 * 0x0101010101010101ULL;
  *(short *)(param_1 + 1) = (short)((ulong)param_2 * 0x0101010101010101ULL);
  return;
}
