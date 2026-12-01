#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

char * read_sign(char *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*param_1 == '-') {
    param_1 = param_1 + 1;
    uVar1 = 0xffffffff;
  }
  *param_2 = uVar1;
  return param_1;
}
