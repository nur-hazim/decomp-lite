#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;

void yxyDES2_Int2Bits(int param_1, long param_2)
{
  long lVar1;
  
  lVar1 = 0;
  do {
    *(byte *)(param_2 + lVar1) = (byte)((uint)(param_1 << ((byte)lVar1 & 0x1f)) >> 31) & 1;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  return;
}
