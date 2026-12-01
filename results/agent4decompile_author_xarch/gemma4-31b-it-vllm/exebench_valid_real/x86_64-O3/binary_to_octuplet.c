#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

void binary_to_octuplet(char *param_1, byte param_2)
{
  param_1[7] = (param_2 & 1) + 0x30;
  param_1[6] = ((param_2 & 2) != 0) + '0';
  param_1[5] = ((param_2 & 4) != 0) + '0';
  param_1[4] = ((param_2 & 8) != 0) + '0';
  param_1[3] = ((param_2 & 0x10) != 0) + '0';
  param_1[2] = ((param_2 & 0x20) != 0) + '0';
  param_1[1] = ((param_2 & 0x40) != 0) + '0';
  *param_1 = '0' + ((param_2 >> 7) & 1);
  return;
}
