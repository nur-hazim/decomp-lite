#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

uint64_t bitsToIp4AddrArr(uint param_1, uint *param_2)
{
  *param_2 = param_1 >> 0x18;
  param_2[1] = (param_1 >> 0x10) & 0xff;
  param_2[3] = param_1 & 0xff;
  param_2[2] = (param_1 >> 8) & 0xff;
  return 0;
}
