#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void alter(long param_1)
{
  *(uint8_t *)(param_1 + 2) = 0x72;
  return;
}
