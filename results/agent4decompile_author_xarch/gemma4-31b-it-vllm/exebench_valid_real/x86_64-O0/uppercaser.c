#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void uppercaser(long param_1)
{
  int32_t local_c;
  
  for (local_c = 0; *(char *)(param_1 + local_c) != '\0'; local_c = local_c + 1) {
    if (('`' < *(char *)(param_1 + local_c)) && (*(char *)(param_1 + local_c) < '{')) {
      *(char *)(param_1 + local_c) = *(char *)(param_1 + local_c) - 0x20;
    }
  }
  return;
}
