#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint64_t undefined8;

void init(undefined1 (*param_1)[16])
{
  *(undefined8 *)&((*param_1)[2]) = 0;
  memset(*param_1, 0, 16);
  memset((*param_1)[1], 0, 16);
  return;
}
