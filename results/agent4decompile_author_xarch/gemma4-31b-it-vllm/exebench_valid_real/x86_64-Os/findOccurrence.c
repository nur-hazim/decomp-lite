#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t findOccurrence(long param_1, int *param_2, int *param_3)
{
  int iVar1;
  uint64_t uVar2;
  
  uVar2 = 1;
  if (param_1 != 0) {
    do {
      *param_3 = *param_3 + 1;
      iVar1 = *param_2 + 1;
      *param_2 = iVar1;
    } while (*(char *)(param_1 + iVar1) == *(char *)(param_1 + 1 + (long)iVar1));
    uVar2 = 0;
  }
  return uVar2;
}
