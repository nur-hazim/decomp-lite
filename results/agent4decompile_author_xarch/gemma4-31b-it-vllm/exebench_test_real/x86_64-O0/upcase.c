#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void upcase(long param_1, int param_2)
{
  int local_c;
  
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    if ('`' < *(char *)(param_1 + local_c)) {
      *(char *)(param_1 + local_c) = *(char *)(param_1 + local_c) - 0x20;
    }
  }
  return;
}
