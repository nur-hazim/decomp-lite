#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

void has_bug(undefined4 *param_1)
{
  *param_1 = 0xdeadbeef;
  return;
}
