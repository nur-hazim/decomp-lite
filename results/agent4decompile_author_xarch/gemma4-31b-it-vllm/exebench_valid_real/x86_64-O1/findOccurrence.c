#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned long long undefined8;

unsigned long long findOccurrence(long param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 != 0) {
    do {
      *param_3 = *param_3 + 1;
      iVar1 = *param_2 + 1;
      *param_2 = iVar1;
    } while (*(char *)(param_1 + iVar1) == *(char *)(param_1 + 1 + (long)iVar1));
    return 0;
  }
  return 1;
}
