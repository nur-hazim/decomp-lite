#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8 g2(undefined4 *param_1)
{
  *param_1 = 10;
  return 0;
}
