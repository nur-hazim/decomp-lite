#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

char * ares_version(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x10701;
  }
  return "1.7.1";
}
