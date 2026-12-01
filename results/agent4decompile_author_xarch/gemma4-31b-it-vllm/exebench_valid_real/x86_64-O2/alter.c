#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

void alter(long param_1)
{
  *(undefined1 *)(param_1 + 2) = 0x72;
  return;
}
