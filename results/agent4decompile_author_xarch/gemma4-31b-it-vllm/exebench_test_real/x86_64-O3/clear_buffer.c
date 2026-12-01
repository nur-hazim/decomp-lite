#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint32_t undefined4;

void clear_buffer(undefined1 (*param_1)[16])
{
  *(undefined4 *)(*param_1 + 1) = 0;
  memset(*param_1, 0, 16);
  return;
}
