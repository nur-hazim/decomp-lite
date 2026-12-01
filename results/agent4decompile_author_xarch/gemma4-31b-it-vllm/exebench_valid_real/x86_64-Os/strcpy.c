#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

void strcpy(long param_1, long param_2)
{
  ulong uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (*(char *)(param_2 + uVar1) == '\0') break;
    *(char *)(uVar1 + param_1) = *(char *)(param_2 + uVar1);
    uVar1 = (ulong)((int)uVar1 + 1);
  }
  *(char *)(uVar1 + param_1) = '\0';
  return;
}
