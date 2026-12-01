#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;
typedef uint64_t ulong;

void yxyDES2_Int2Bits(int param_1, long param_2)
{
  uint32_t local_c;
  
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    *(byte *)(param_2 + (ulong)local_c) = (byte)((uint)(param_1 << ((byte)local_c & 0x1f)) >> 3) & 1;
  }
  return;
}
