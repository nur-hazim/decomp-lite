#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

void clearOverflowflag(long param_1)
{
  *(undefined1 *)(param_1 + 1) = 0x30;
  return;
}
