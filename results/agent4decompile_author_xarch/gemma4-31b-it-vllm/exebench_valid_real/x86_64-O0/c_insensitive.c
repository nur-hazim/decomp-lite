#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

uint64_t c_insensitive(long param_1, long param_2)
{
  int local_c;
  
  for (local_c = 0; *(char *)(param_1 + local_c) != '\0'; local_c = local_c + 1) {
    if (('`' < *(char *)(param_1 + local_c)) && (*(char *)(param_1 + local_c) < '{')) {
      *(char *)(param_1 + local_c) = *(char *)(param_1 + local_c) + -0x20;
    }
  }
  for (local_c = 0; *(char *)(param_2 + local_c) != '\0'; local_c = local_c + 1) {
    if (('`' < *(char *)(param_2 + local_c)) && (*(char *)(param_2 + local_c) < '{')) {
      *(char *)(param_2 + local_c) = *(char *)(param_2 + local_c) + -0x20;
    }
  }
  local_c = 0;
  while( true ) {
    if ((*(char *)(param_1 + local_c) == '\0') || (*(char *)(param_2 + local_c) == '\0')) {
      return 0;
    }
    if (*(char *)(param_2 + local_c) < *(char *)(param_1 + local_c)) {
      return 1;
    }
    if (*(char *)(param_1 + local_c) < *(char *)(param_2 + local_c)) break;
    local_c = local_c + 1;
  }
  return 0xffffffff;
}
