#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

extern uint64_t _DAT_00102000;

undefined8 * star(undefined8 *param_1, undefined8 *param_2)
{
  *param_2 = *param_1;
  param_2[1] = param_1[1] ^ _DAT_00102000;
  return param_2;
}
