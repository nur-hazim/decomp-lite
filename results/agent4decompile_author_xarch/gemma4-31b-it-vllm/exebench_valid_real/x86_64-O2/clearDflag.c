#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void clearDflag(long param_1)
{
  *(uint8_t *)(param_1 + 4) = 0x30;
  return;
}
