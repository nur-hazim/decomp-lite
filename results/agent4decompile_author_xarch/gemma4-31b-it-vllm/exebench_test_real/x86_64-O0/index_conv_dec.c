#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void index_conv_dec(long param_1)
{
  int32_t local_c;
  
  for (local_c = 1; local_c < 3; local_c = local_c + 1) {
    if ((*(int *)(param_1 + (long)local_c * 4) < 0x2c) ||
       (0x6b < *(int *)(param_1 + (long)local_c * 4))) {
      if ((0x6b < *(int *)(param_1 + (long)local_c * 4)) &&
         (*(int *)(param_1 + (long)local_c * 4) < 0x80)) {
        *(int *)(param_1 + (long)local_c * 4) = *(int *)(param_1 + (long)local_c * 4) + 0x80;
      }
    }
    else {
      *(int *)(param_1 + (long)local_c * 4) = *(int *)(param_1 + (long)local_c * 4) + 0x40;
    }
  }
  return;
}
