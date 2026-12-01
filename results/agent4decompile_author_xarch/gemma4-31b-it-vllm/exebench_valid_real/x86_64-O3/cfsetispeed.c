#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8 cfsetispeed(long param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return 0;
}
