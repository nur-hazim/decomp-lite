#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void strcpy(long param_1, long param_2)
{
  int local_c;
  
  for (local_c = 0; *(char *)(param_2 + (uintptr_t)local_c) != '\0'; local_c = local_c + 1) {
    *(char *)(param_1 + (uintptr_t)local_c) = *(char *)(param_2 + (uintptr_t)local_c);
  }
  *(char *)(param_1 + (uintptr_t)local_c) = 0;
  return;
}
