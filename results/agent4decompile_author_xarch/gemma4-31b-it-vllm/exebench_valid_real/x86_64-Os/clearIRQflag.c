#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

void clearIRQflag(long param_1)
{
  *(undefined1 *)(param_1 + 5) = 0x30;
  return;
}
