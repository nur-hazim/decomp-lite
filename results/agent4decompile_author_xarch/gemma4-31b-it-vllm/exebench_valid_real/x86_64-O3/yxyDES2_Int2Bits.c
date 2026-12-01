#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

void yxyDES2_Int2Bits(uint param_1, uint *param_2)
{
  uint DAT_00102000 = 0xFFFFFFFF;
  *param_2 = ((((param_1 & 0xff) << 8 | (param_1 >> 1 & 0xff)) << 8 | (param_1 >> 2 & 0xff)) << 8 |
             (param_1 >> 3 & 0xff)) & DAT_00102000;
  return;
}
