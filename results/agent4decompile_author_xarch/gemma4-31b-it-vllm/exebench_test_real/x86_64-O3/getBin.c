#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

void getBin(byte param_1, char *param_2)
{
  param_2[5] = '\0';
  *param_2 = ((param_1 & 0x10) != 0) + '0';
  param_2[1] = ((param_1 & 8) != 0) + '0';
  param_2[2] = ((param_1 & 4) != 0) + '0';
  param_2[3] = ((param_1 & 2) != 0) + '0';
  param_2[4] = (param_1 & 1) + 0x30;
  return;
}
