#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef uint64_t undefined8;

undefined8 read_into_array(undefined4 *param_1, long param_2, int *param_3)
{
  *(undefined4 *)(param_2 + (long)*param_3 * 4) = *param_1;
  return 0;
}
