#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void clearZeroflag(long param_1)
{
  *(uint8_t *)(param_1 + 6) = 0x30;
  return;
}
