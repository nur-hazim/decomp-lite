#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t findOccurrence(long param_1, int *param_2, int *param_3)
{
  uint64_t uVar1;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    do {
      *param_3 = *param_3 + 1;
      *param_2 = *param_2 + 1;
    } while (*(char *)(param_1 + *param_2) == *(char *)(param_1 + (long)*param_2 + 1));
    uVar1 = 0;
  }
  return uVar1;
}
