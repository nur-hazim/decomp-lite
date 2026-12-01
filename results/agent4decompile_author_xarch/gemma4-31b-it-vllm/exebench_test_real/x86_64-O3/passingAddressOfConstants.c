#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

void passingAddressOfConstants(undefined4 *param_1, undefined4 *param_2)
{
  *param_2 = *param_1;
  return;
}
