#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void strUpperCase(char *param_1)
{
  int local_c;
  
  for (local_c = 0; '\0' < param_1[local_c]; local_c = local_c + 1) {
    if ('`' < param_1[local_c] && param_1[local_c] <= 'z') {
      param_1[local_c] = param_1[local_c] - 0x20;
    }
  }
  return;
}
